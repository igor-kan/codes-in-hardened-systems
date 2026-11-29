# Ancestor-Propagating Hierarchical Quota Ledger (`hierarchical_quota_d62`)

> Category: **Resource Governance** | Language: **C11**

## Overview

Maintains a bounded forest of quota nodes where every charge is validated against all ancestors before being committed, so subtree consumption can never exceed any enclosing limit.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(depth) charge, refund, and availability walk` |
| **Space Complexity** | `O(nodes) fixed parent and limit arrays` |

## Mathematical & Safety Invariants

- Every node keeps used at or below its own configured limit.
- Parent usage is always greater than or equal to each child usage.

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
