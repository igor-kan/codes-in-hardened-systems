# Strict Bounded Percent-Encoding Decoder (`percent_decode_d65`)

> Category: **Input Validation** | Language: **C11**

## Overview

Decodes percent-encoded bytes with strict hexadecimal validation and explicit capacity checks, rejecting truncated or malformed escapes and never writing past the supplied output bound while leaving a plus sign untouched.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single pass over the encoded input` |
| **Space Complexity** | `O(1) auxiliary state plus caller-provided output buffer` |

## Mathematical & Safety Invariants

- Accepted output contains exactly the bytes named by valid percent escapes and literal characters.
- Malformed or truncated escapes are rejected without producing a partial decode.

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
