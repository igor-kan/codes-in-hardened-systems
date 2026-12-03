# Bounded LRU Cache with Per-Entry TTL Expiry (`lru_ttl_cache_d65`)

> Category: **Bounded Caches** | Language: **C11**

## Overview

Keeps a fixed-size cache in an array-backed most-recently-used list where each entry carries an absolute deadline, refreshing recency on hits and evicting either the expired key or the least-recently-used tail when capacity is reached.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(capacity) linear key lookup with O(1) list relinking` |
| **Space Complexity** | `O(capacity) fixed entry array and intrusive list` |

## Mathematical & Safety Invariants

- Lookups never return a value whose deadline has elapsed.
- Cache size never exceeds the configured capacity.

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
