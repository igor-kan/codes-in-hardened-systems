# Bounded Call-Depth Guard with High-Water Mark (`stack_depth_guard_d66`)

> Category: **Fault Containment** | Language: **C11**

## Overview

Tracks nested guarded regions against a fixed depth ceiling, refusing entries beyond the limit while recording overflow and underflow attempts and maintaining a high-water mark of the deepest successful nesting.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) enter, leave, and counter queries` |
| **Space Complexity** | `O(1) five-word state` |

## Mathematical & Safety Invariants

- The observed depth never exceeds the configured limit.
- The high-water mark equals the deepest successful nesting and is never above the limit.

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
