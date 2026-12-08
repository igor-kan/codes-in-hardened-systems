# Fail-Closed Nonce Reuse Detector (`nonce_reuse_detector_d67`)

> Category: **Replay & Ordering Guards** | Language: **C11**

## Overview

Stores accepted 64-bit nonces in a fixed open-addressed table, reporting whether each offer is fresh and flagging any previously accepted nonce as a reuse; when every slot is occupied an unseen nonce is refused rather than silently admitted.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) expected offer with linear probing` |
| **Space Complexity** | `O(N) fixed-capacity open-addressed table` |

## Mathematical & Safety Invariants

- Every nonce reported fresh is stored exactly once and accepted count never exceeds table capacity.
- Re-offering any accepted nonce is always reported as a reuse and never as fresh.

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
