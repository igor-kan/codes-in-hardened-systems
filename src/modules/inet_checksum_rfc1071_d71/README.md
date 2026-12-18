# RFC 1071 Internet Checksum Engine (`inet_checksum_rfc1071_d71`)

> Category: **Network Integrity** | Language: **C11**

## Overview

Computes the standard Internet checksum by summing big-endian sixteen-bit words, zero-padding a trailing odd byte in the high-order position, folding every carry back into sixteen bits, and taking the one's complement while exposing a constant-range verification helper.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) one's-complement word sum over n payload bytes` |
| **Space Complexity** | `O(1) thirty-two-bit accumulator and word counter` |

## Mathematical & Safety Invariants

- Recomputing the checksum over the same bytes always returns the identical sixteen-bit value.
- The reported word count equals the byte count rounded up to the next pair of bytes.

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
