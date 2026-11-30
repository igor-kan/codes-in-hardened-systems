# Deficit Round-Robin Isolation Scheduler (`deficit_round_robin_d63`)

> Category: **Resource Isolation** | Language: **C11**

## Overview

Schedules variable-size packets from multiple queues by granting a quantum of deficit credit per service visit and sending only packets covered by accumulated credit, isolating tenants with different packet sizes.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(queues) amortized per dequeued packet` |
| **Space Complexity** | `O(queues * queue capacity) fixed buffers` |

## Mathematical & Safety Invariants

- Dequeued bytes equal enqueued bytes after every queue is drained.
- With a quantum at least as large as every packet, service slots alternate across ready queues.

## Module Architecture

| File | Lifecycle Role |
| :--- | :--- |
| `types.h` | Stage 01 |
| `errors.h` | Stage 02 |
| `interface.h` | Stage 03 |
| `core.c` | Stage 04 |
| `validation.c` | Stage 05 |
| `fast_path.c` | Stage 06 |
| `concurrent.c` | Stage 07 |
| `invariants.c` | Stage 08 |
| `unit_tests.c` | Stage 09 |
| `property_tests.c` | Stage 10 |
| `benchmark.c` | Stage 11 |
| `README.md` | Stage 12 |

## Verification & Execution Example

```text
gcc -std=c11 -O2 -Wall -Wextra -Werror -pthread core.c validation.c fast_path.c concurrent.c invariants.c unit_tests.c -lm -o test_bin && ./test_bin
```

---
© 2026 Igor Kan
