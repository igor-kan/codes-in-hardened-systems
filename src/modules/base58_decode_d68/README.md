# Bounds-Checked Base58 Decoder (`base58_decode_d68`)

> Category: **Encoding Safety** | Language: **C11**

## Overview

Decodes a leading-one-aware Base58 string into raw bytes by repeated multiply-by-fifty-eight accumulation, preserving each leading zero digit as a zero byte, rejecting characters outside the canonical alphabet, and refusing any result that would exceed either the internal accumulator or the caller capacity.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n^2) small-integer multiply-add over the digit run` |
| **Space Complexity** | `O(n) fixed accumulator plus caller output` |

## Mathematical & Safety Invariants

- A decoded result never exceeds the caller capacity and every output byte corresponds to accumulator state.
- Each leading one in the input contributes exactly one leading zero byte in the output.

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
