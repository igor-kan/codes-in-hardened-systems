# Partitioned Concurrency Bulkhead Guard (`bulkhead_guard_d62`)

> Category: **Fault Isolation** | Language: **C11**

## Overview

Caps concurrent work per bounded group so saturation in one dependency partition cannot consume the concurrency budget reserved for other partitions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) acquire, release, and availability queries` |
| **Space Complexity** | `O(groups) fixed capacity and in-use counters` |

## Mathematical & Safety Invariants

- In-use counters never exceed the configured per-group capacity.
- Releasing an idle group leaves its counter at zero.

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
