# Roaring Container Bitmap with Set Algebra (`roaring_bitmap_d64`)

> Category: **Bounded Collections** | Language: **C11**

## Overview

Stores 32-bit integers in high-key containers that begin as sorted 16-bit arrays and promote to 1024-word bitmaps once dense, supporting membership, insertion, removal, cardinality, union counting, and intersection counting.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(container width) membership and set-algebra scans` |
| **Space Complexity** | `O(containers * 1024) 64-bit word state` |

## Mathematical & Safety Invariants

- Cardinality equals the number of distinct values ever inserted and not removed.
- Union cardinality equals the sum of both cardinalities minus their intersection.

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
