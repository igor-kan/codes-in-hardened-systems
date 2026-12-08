# Sliding-Window Out-of-Order Sequence Tracker (`seq_tracker_d67`)

> Category: **Ordering Guards** | Language: **C11**

## Overview

Tracks received sequence numbers inside a 64-wide sliding window, advancing a contiguous-delivery base whenever the low window bits are filled, counting stale observations that fall below the base and reporting whether each observation extended the contiguous frontier.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) amortized observe with a 64-entry sliding bitmap` |
| **Space Complexity** | `O(1) three-word window state` |

## Mathematical & Safety Invariants

- The contiguous base only moves forward and the delivered count never decreases.
- A stale observation below the base is always counted as dropped and never changes delivered progress.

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
