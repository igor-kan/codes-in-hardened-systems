# Signed Count Sketch with Median Frequency Estimator (`count_sketch_d65`)

> Category: **Streaming Sketches** | Language: **C11**

## Overview

Maintains a matrix of signed integer counters where each row applies an independent sign hash, and estimates an item frequency as the median of the signed row readings so symmetric collision noise cancels across rows.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(depth) signed hashing per update and query` |
| **Space Complexity** | `O(depth * width) signed counters` |

## Mathematical & Safety Invariants

- For a sketch containing only one item the estimate equals its total delta.
- Every estimate is bounded in magnitude by the total absolute mass added.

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
