# Three-State Circuit Breaker with Cooldown Probe (`circuit_breaker_d64`)

> Category: **Resilience Patterns** | Language: **C11**

## Overview

Tracks a bounded failure budget and cooldown: the breaker trips open after a threshold of consecutive failures, rejects calls until the cooldown elapses, then admits a single half-open probe and closes again after enough consecutive successes.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) per admission check and result record` |
| **Space Complexity** | `O(1) fixed state and counters` |

## Mathematical & Safety Invariants

- Calls are rejected while the breaker is open and the cooldown has not elapsed.
- A single probe failure returns the breaker to the open state.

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
