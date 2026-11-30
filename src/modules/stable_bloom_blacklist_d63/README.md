# Stable Bloom Filter for Aging Threat Blacklists (`stable_bloom_blacklist_d63`)

> Category: **Probabilistic Filters** | Language: **C11**

## Overview

Maintains a bounded blacklist in a counter array that stochastically decrements cells before every insertion, so stale indicators decay while recent insertions stay queryable.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(k + d) hashing per insertion` |
| **Space Complexity** | `O(m) fixed counter array` |

## Mathematical & Safety Invariants

- Every key queried immediately after insertion reports as present.
- Repeated runs with the same seed and operation order produce identical cell arrays.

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
