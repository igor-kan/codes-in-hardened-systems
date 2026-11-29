# Step-Budgeted Backtracking Pattern Matcher (`redos_budget_guard_d62`)

> Category: **Input Validation** | Language: **C11**

## Overview

Matches a small regular-expression subset with an explicit operation budget so adversarial star-heavy patterns terminate instead of exhausting the process through catastrophic backtracking.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(budget) bounded matcher work regardless of pattern shape` |
| **Space Complexity** | `O(pattern + text) recursion depth bounded to 255` |

## Mathematical & Safety Invariants

- The matcher never consumes more than the caller-supplied operation budget.
- Increasing the budget never turns a previously successful match into a failure.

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
