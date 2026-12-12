# Strict POSIX Octal Permission Mode Parser (`strict_octal_mode_d70`)

> Category: **Configuration Safety** | Language: **C11**

## Overview

Parses a permission mode written as one to four octal digits into its numeric value, accepting only the digits zero through seven and rejecting empty input, overlong strings, and any stray character so misconfigured permission bits never propagate silently.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(d) scan of at most four octal digits` |
| **Space Complexity** | `O(1) accumulator word plus a digit count` |

## Mathematical & Safety Invariants

- Every accepted mode lies between zero and the four-digit ceiling of 07777 octal.
- A rejected string leaves the reported mode and digit count cleared to zero.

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
