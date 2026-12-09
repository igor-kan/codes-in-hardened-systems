# Strict Overflow-Checked Unsigned Parser (`strict_u64_parse_d68`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Parses a bounded decimal or hexadecimal digit run into a sixty-four-bit unsigned value, rejecting any sign, whitespace, empty body, stray character, or magnitude that would overflow the accumulator, so callers get an all-or-nothing conversion with no wraparound.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single pass over the digit run` |
| **Space Complexity** | `O(1) accumulator state` |

## Mathematical & Safety Invariants

- A successful parse returns exactly the represented value and never wraps modulo two to the sixty-fourth.
- Any rejected parse leaves the destination untouched and reports a distinct error class.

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
