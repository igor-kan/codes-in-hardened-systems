# RFC 1982 Serial Number Arithmetic Window Comparator (`rfc1982_serial_window_d66`)

> Category: **Replay & Ordering Guards** | Language: **C11**

## Overview

Implements RFC 1982 serial number arithmetic over a 32-bit modular space so monotonic counters that wrap are ordered correctly, accepting only strictly-forward serial numbers and reporting whether a candidate still lies inside a bounded trailing window.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) serial comparison, acceptance, and window membership` |
| **Space Complexity** | `O(1) two-word state` |

## Mathematical & Safety Invariants

- Accepted serial numbers are strictly ahead of the stored last value under serial ordering.
- The stored last value never moves backwards across accepted updates.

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
