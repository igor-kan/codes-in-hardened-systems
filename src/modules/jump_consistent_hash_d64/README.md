# Jump Consistent Hash Bucket Mapper (`jump_consistent_hash_d64`)

> Category: **Consistent Hashing** | Language: **C11**

## Overview

Maps a 64-bit key onto a bucket count with the jump consistent hash, using iterative pseudo-random jumps so that increasing the bucket count only moves keys onto the newly added bucket and leaves all other assignments fixed.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log buckets) expected jump steps per key` |
| **Space Complexity** | `O(1) constant working state` |

## Mathematical & Safety Invariants

- Every returned bucket lies in the half-open range zero to bucket count.
- Growing the bucket count never remaps a key to an existing lower bucket.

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
