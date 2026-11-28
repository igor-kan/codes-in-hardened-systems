# Compression-Bomb Guarded LZSS Stream Decoder (`lz_expansion_guard_d61`)

> Category: **Resource Governance** | Language: **C11**

## Overview

Decodes an LZSS token stream while enforcing an absolute output cap and a maximum expansion ratio so tiny hostile inputs cannot exhaust memory.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) token scan with bounded back-reference copies` |
| **Space Complexity** | `O(W) 4096-byte sliding window` |

## Mathematical & Safety Invariants

- Every emitted byte respects the window offset and the ratio-derived output ceiling.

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
