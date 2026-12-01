# Power-of-Two Buddy Block Allocator (`buddy_block_alloc_d64`)

> Category: **Bounded Allocators** | Language: **C11**

## Overview

Manages a fixed power-of-two block pool with buddy splitting on allocation and sibling coalescing on free, so every request is rounded up to a power-of-two block and freed neighbours merge back into larger contiguous blocks.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(order) split and coalesce per allocation` |
| **Space Complexity** | `O(2^order) block state and per-order free lists` |

## Mathematical & Safety Invariants

- Allocated block ranges never overlap.
- After every block is freed the pool coalesces to a single top-order block.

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
