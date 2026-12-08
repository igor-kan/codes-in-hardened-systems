# Deduplicating Quorum Threshold Gate (`quorum_threshold_gate_d67`)

> Category: **Consensus Safety** | Language: **C11**

## Overview

Tracks approval votes from up to sixty-four distinct voters in a single bitmap, ignoring repeated votes from the same voter, and reports whether the distinct-approval count has reached a configured quorum threshold while tallying out-of-range vote attempts.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) vote recording and O(1) popcount threshold test` |
| **Space Complexity** | `O(1) one-word voter bitmap` |

## Mathematical & Safety Invariants

- The distinct approval count equals the popcount of submitted voter bits and never grows on duplicate votes.
- Once the quorum threshold is reached it stays reached because the voter bitmap only grows.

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
