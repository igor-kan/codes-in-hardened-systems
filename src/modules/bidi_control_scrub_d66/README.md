# UTF-8 Bidirectional Control Scrubber for Trojan Source Defense (`bidi_control_scrub_d66`)

> Category: **Text Sanitization** | Language: **C11**

## Overview

Decodes UTF-8 input and removes invisible bidirectional and zero-width format code points that enable Trojan Source attacks, copying all retained bytes verbatim while rejecting malformed sequences and output overruns.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single pass over UTF-8 bytes` |
| **Space Complexity** | `O(1) state plus caller-provided output buffer` |

## Mathematical & Safety Invariants

- Retained output is an exact subsequence of the validated input with format code points removed.
- Every removed code point is a known bidi or zero-width formatting character.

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
