# Stein Binary GCD with Overflow-Safe LCM Guard (`binary_gcd_lcm_guard_d69`)

> Category: **Arithmetic Safety** | Language: **C11**

## Overview

Computes the greatest common divisor of two sixty-four-bit words with the trailing-zero Stein binary method, then derives the least common multiple by dividing one operand before multiplying and flagging overflow instead of wrapping when the exact product would not fit the destination word.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) binary reduction and O(1) overflow-checked scale` |
| **Space Complexity** | `O(1) accumulator state` |

## Mathematical & Safety Invariants

- The reported divisor divides both inputs and the computed multiple is an exact multiple of both inputs when no overflow is flagged.
- Any overflow condition reports a cleared multiple with the flag set and never a wrapped value.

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
