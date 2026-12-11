# Strict Netstring Frame Decoder (`netstring_frame_d69`)

> Category: **Framing Safety** | Language: **C11**

## Overview

Decodes a single length-prefixed netstring frame at a caller offset by scanning the decimal length without leading zeros, verifying the colon and trailing comma, and proving the payload lies inside the buffer before reporting the payload range and the next frame offset.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(digits) length scan plus O(1) bounds checks` |
| **Space Complexity** | `O(1) offsets into the caller buffer` |

## Mathematical & Safety Invariants

- Reported payload ranges lie wholly inside the buffer and the next offset points just past the trailing comma.
- Insufficient bytes or an out-of-place terminator is rejected instead of returning a truncated payload.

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
