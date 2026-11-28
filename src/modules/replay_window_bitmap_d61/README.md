# Sliding-Bitmap Anti-Replay Sequence Window Validator (`replay_window_bitmap_d61`)

> Category: **Protocol Hardening** | Language: **C11**

## Overview

Tracks the highest accepted sequence number and a 128-bit window bitmap so replayed or stale control frames are rejected without unbounded history.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(W) bitmap shift per forward jump and O(1) membership test` |
| **Space Complexity** | `O(W) fixed 128-bit window` |

## Mathematical & Safety Invariants

- Each sequence number is accepted at most once and numbers older than the window are always rejected.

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
