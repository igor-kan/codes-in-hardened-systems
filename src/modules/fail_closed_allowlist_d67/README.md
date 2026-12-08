# Fail-Closed Sorted Allowlist Gate (`fail_closed_allowlist_d67`)

> Category: **Access Control** | Language: **C11**

## Overview

Maintains a fixed-capacity sorted allowlist of numeric principal ids so that a request is admitted only when its id was explicitly registered; unknown ids are denied by default and every denial is counted, while duplicate registrations stay idempotent.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) binary-searched membership plus O(N) sorted insertion` |
| **Space Complexity** | `O(N) fixed-capacity id array` |

## Mathematical & Safety Invariants

- Only ids explicitly added to the allowlist are ever admitted.
- The denial counter is non-decreasing and duplicate insertions never grow the stored id count.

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
