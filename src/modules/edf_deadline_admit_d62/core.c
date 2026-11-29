#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t edf_gcd(uint64_t a, uint64_t b) {
    while (b != 0ULL) {
        uint64_t t = a % b;
        a = b;
        b = t;
    }
    return a;
}

static bool edf_lcm_step(uint64_t* acc, uint64_t period) {
    uint64_t g = edf_gcd(*acc, period);
    uint64_t factor = *acc / g;
    if (factor > EDF_HYPER_LIMIT / period) return false;
    uint64_t next = factor * period;
    if (next > EDF_HYPER_LIMIT) return false;
    *acc = next;
    return true;
}

uint64_t edf_hyperperiod_d62(const edf_task_d62_t* tasks, size_t n) {
    if (tasks == NULL || n == 0U || n > EDF_MAX_TASKS) return 0ULL;
    uint64_t h = 1ULL;
    for (size_t i = 0U; i < n; ++i) {
        if (tasks[i].period == 0ULL) return 0ULL;
        if (!edf_lcm_step(&h, tasks[i].period)) return 0ULL;
    }
    return h;
}

bool edf_feasible_d62(const edf_task_d62_t* tasks, size_t n) {
    if (tasks == NULL || n == 0U || n > EDF_MAX_TASKS) return false;
    for (size_t i = 0U; i < n; ++i) {
        if (tasks[i].period == 0ULL || tasks[i].wcet == 0ULL || tasks[i].deadline == 0ULL) return false;
        if (tasks[i].wcet > tasks[i].deadline) return false;
        if (tasks[i].deadline > tasks[i].period) return false;
    }
    uint64_t h = edf_hyperperiod_d62(tasks, n);
    if (h == 0ULL) return false;
    uint64_t remaining[EDF_MAX_TASKS];
    uint64_t absolute[EDF_MAX_TASKS];
    for (size_t i = 0U; i < n; ++i) {
        remaining[i] = 0ULL;
        absolute[i] = 0ULL;
    }
    for (uint64_t t = 0ULL; t < h; ++t) {
        for (size_t i = 0U; i < n; ++i) {
            if ((t % tasks[i].period) == 0ULL) {
                remaining[i] = tasks[i].wcet;
                absolute[i] = t + tasks[i].deadline;
            }
        }
        size_t selected = n;
        for (size_t i = 0U; i < n; ++i) {
            if (remaining[i] == 0ULL) continue;
            if (t >= absolute[i]) return false;
            if (selected == n || absolute[i] < absolute[selected]) selected = i;
        }
        if (selected == n) continue;
        remaining[selected] -= 1ULL;
        if (remaining[selected] > 0ULL && (t + 1ULL) >= absolute[selected]) return false;
    }
    for (size_t i = 0U; i < n; ++i) {
        if (remaining[i] > 0ULL) return false;
    }
    return true;
}
