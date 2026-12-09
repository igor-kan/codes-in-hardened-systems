# Bounded Run-Length Expansion Guard (`bounded_rle_expand_d68`)

> Category: **Decompression Safety** | Language: **C11**

## Overview

Expands a sequence of value/count run pairs into an output buffer after a full pre-pass that rejects zero-length runs and refuses any expansion whose total size would exceed the caller capacity, guaranteeing that no partial write or silent truncation can occur.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(output) expansion after O(pairs) length pre-check` |
| **Space Complexity** | `O(1) state plus caller-provided output` |

## Mathematical & Safety Invariants

- The returned output length equals the exact sum of all run counts and never exceeds the caller capacity.
- A rejected expansion reports zero output length and leaves the destination buffer unwritten.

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
