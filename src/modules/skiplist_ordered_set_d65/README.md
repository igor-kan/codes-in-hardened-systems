# Bounded Skip List Ordered Set with Range Counting (`skiplist_ordered_set_d65`)

> Category: **Ordered Indexes** | Language: **C11**

## Overview

Maintains a sorted set in a fixed arena of multi-level forward pointers driven by a deterministic xorshift level generator, supporting membership, insertion, deletion, and inclusive key-range counting without heap allocation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) expected search, insert, remove, and range count` |
| **Space Complexity** | `O(N * levels) fixed node pool` |

## Mathematical & Safety Invariants

- The level-zero chain visits keys in strictly increasing order.
- Range counts match the number of stored keys inside the inclusive interval.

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
