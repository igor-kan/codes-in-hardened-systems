# Generic Cell Rate Algorithm Traffic Shaper (`gcra_rate_limit_d62`)

> Category: **Rate Limiting** | Language: **C11**

## Overview

Implements the GCRA leaky-bucket equivalent with an emission interval and burst tolerance, admitting a request only when the projected theoretical arrival time stays within the tolerated window.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) admission decision per request` |
| **Space Complexity** | `O(1) theoretical-arrival-time state` |

## Mathematical & Safety Invariants

- An admitted request advances the theoretical arrival time by exactly one emission interval.
- No more than burst over emission plus one requests are admitted instantaneously.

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
