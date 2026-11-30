# SimHash 64-Bit Near-Duplicate Fingerprinting (`simhash_near_dup_d63`)

> Category: **Similarity Hashing** | Language: **C11**

## Overview

Builds the 64-bit SimHash of a document by adding or subtracting each token hash weight per bit and thresholds the resulting accumulator, then compares fingerprints by Hamming distance over banded keys.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(tokens) token hashing and O(64) bit voting per document` |
| **Space Complexity** | `O(1) accumulator state` |

## Mathematical & Safety Invariants

- Token order and letter case do not change the document fingerprint.
- Hamming distance is symmetric and never exceeds 64.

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
