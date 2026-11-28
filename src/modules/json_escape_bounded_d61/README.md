# Capacity-Bounded JSON String Escaper (`json_escape_bounded_d61`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Escapes quotes, backslashes, and control characters into portable JSON string content while failing closed before any buffer overrun.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single pass with per-character capacity accounting` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Escaped output never contains a raw byte below 0x20 and capacity failures leave no partial success.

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
