# UTF-16 Surrogate Pair Validator (`utf16_surrogate_validate_d71`)

> Category: **Unicode Safety** | Language: **C11**

## Overview

Validates an array of UTF-16 code units by requiring every high surrogate to be followed immediately by a low surrogate, rejecting lone high or low surrogates and misordered pairs while reporting the decoded scalar count and the number of surrogate pairs consumed.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single scan of n sixteen-bit code units` |
| **Space Complexity** | `O(1) cumulative code point and surrogate pair counters` |

## Mathematical & Safety Invariants

- Every accepted unit sequence decodes to a positive scalar count equal to units minus surrogate pairs.
- A rejected sequence clears both reported counters so callers never observe partial counts.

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
