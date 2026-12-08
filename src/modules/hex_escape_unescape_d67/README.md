# Strict Hex-Escape Unescaper with Bounded Output (`hex_escape_unescape_d67`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Decodes a byte string containing backslash escapes, expanding hexadecimal byte escapes and the common control-letter escapes while copying plain bytes verbatim, refusing malformed escapes and stopping before any output overrun.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single pass over escaped input` |
| **Space Complexity** | `O(1) state plus caller-provided output buffer` |

## Mathematical & Safety Invariants

- Decoded output never exceeds the caller capacity and every produced byte maps to one input token.
- Plain bytes are copied unchanged while malformed or truncated escapes yield an error instead of a partial decode.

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
