# UTF-8 Code-Point Boundary-Safe Truncator (`utf8_safe_truncate_d66`)

> Category: **String Safety** | Language: **C11**

## Overview

Computes the longest valid UTF-8 prefix that fits a byte budget and ends on a code-point boundary, backing up over continuation bytes instead of splitting a multi-byte sequence and reporting whether the whole input was retained.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single validation and truncation pass` |
| **Space Complexity** | `O(1) auxiliary state` |

## Mathematical & Safety Invariants

- The returned prefix length never exceeds the byte budget or the input length.
- The returned prefix is valid UTF-8 and, unless empty or complete, the next byte is not a continuation byte.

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
