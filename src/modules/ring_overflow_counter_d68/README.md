# Overflow-Counting Bounded Ring Buffer (`ring_overflow_counter_d68`)

> Category: **Buffer Containment** | Language: **C11**

## Overview

Maintains a fixed-capacity first-in-first-out ring of identifiers whose push reports failure and increments a persistent overflow counter instead of evicting or corrupting existing entries, while pop drains in strict insertion order and separate counters record total successful pushes and current occupancy.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) push, pop, and counter queries` |
| **Space Complexity** | `O(C) fixed-capacity id array` |

## Mathematical & Safety Invariants

- The stored occupancy never exceeds the fixed capacity and successful pushes minus pops equals the occupancy.
- A rejected push leaves the buffer contents untouched and only increments the overflow tally.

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
