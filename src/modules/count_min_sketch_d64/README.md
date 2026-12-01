# Count-Min Sketch with Conservative Update (`count_min_sketch_d64`)

> Category: **Streaming Sketches** | Language: **C11**

## Overview

Estimates item frequencies in a bounded counter matrix using several keyed hash rows and conservative update, which only raises counters that currently hold the row minimum so over-estimation stays tight under collisions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(depth) hashing per insertion and query` |
| **Space Complexity** | `O(depth * width) 32-bit counters` |

## Mathematical & Safety Invariants

- Every estimate is at least the true frequency of the queried item.
- Estimates never decrease when more counts are added.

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
