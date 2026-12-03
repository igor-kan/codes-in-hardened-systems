# Two-Choice Cuckoo Fingerprint Filter with Kick Stash (`cuckoo_filter_d65`)

> Category: **Membership Filters** | Language: **C11**

## Overview

Stores non-zero 16-bit fingerprints in two candidate buckets selected by a mixed hash and a fingerprint-derived alternate index, relocating victims through a bounded kick sequence on a temporary copy and spilling to a tiny stash when displacement stalls.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) expected lookup with amortized O(kicks) insertion` |
| **Space Complexity** | `O(buckets * slots) 16-bit fingerprints plus a small stash` |

## Mathematical & Safety Invariants

- Every successfully inserted item is reported as present.
- A failed insertion leaves the stored set unchanged.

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
