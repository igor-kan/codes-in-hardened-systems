# Bounded CRLF-Aware Line Splitter (`bounded_line_splitter_d67`)

> Category: **Parsing Safety** | Language: **C11**

## Overview

Splits a byte buffer into line spans on newline boundaries, stripping a trailing carriage return for CRLF inputs, while enforcing a maximum line length and a maximum span count so oversized or overlong inputs are rejected instead of overflowing.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single-pass split with bounded span records` |
| **Space Complexity** | `O(L) caller-provided span array` |

## Mathematical & Safety Invariants

- Every emitted span lies within the input and the summed span lengths never exceed the input length.
- No emitted line exceeds the configured maximum length and no more than the configured maximum number of lines is produced.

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
