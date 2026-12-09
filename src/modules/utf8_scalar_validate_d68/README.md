# Strict UTF-8 Scalar Sequence Validator (`utf8_scalar_validate_d68`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Scans a byte buffer and admits it only when every encoded run is a well-formed UTF-8 scalar, rejecting overlong encodings, encoded surrogate halves, truncated continuations, and code points beyond the Unicode maximum while reporting the offset of the first offending byte.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single pass over the byte stream` |
| **Space Complexity** | `O(1) state plus a caller out-parameter` |

## Mathematical & Safety Invariants

- Every accepted buffer decodes to Unicode scalar values only, with no surrogate or out-of-range code point.
- On rejection the reported bad offset points at the start of the malformed run and no later byte is treated as valid.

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
