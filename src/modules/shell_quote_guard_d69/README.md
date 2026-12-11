# Bounds-Checked POSIX Shell Single-Quote Escaper (`shell_quote_guard_d69`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Encodes an arbitrary byte run into a POSIX shell single-quoted word by wrapping it in quotes and replacing every embedded apostrophe with the close-escape-reopen sequence, rejecting NUL bytes and detecting the exact output size in a pre-pass so the destination is never partially written when capacity is short.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) pre-pass plus O(n) emission` |
| **Space Complexity** | `O(1) counters and caller-provided output` |

## Mathematical & Safety Invariants

- A successful encoding is surrounded by single quotes and never contains a bare apostrophe.
- Insufficient capacity yields zero output length with the destination untouched.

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
