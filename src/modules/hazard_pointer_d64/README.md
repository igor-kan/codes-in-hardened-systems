# Hazard Pointer Reclamation Registry (`hazard_pointer_d64`)

> Category: **Concurrency Reclamation** | Language: **C11**

## Overview

Coordinates safe memory reclamation with a fixed array of hazard slots and a mutex-guarded retired list: a reader publishes the pointer it is using, a writer defers retirement while any slot protects it, and a reclaim pass releases only pointers no hazard slot references.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(slots) protection scan per retire and reclaim` |
| **Space Complexity** | `O(slots + retired) fixed registries` |

## Mathematical & Safety Invariants

- A protected pointer is never returned as reclaimable.
- A pointer becomes reclaimable only after every protecting slot is cleared.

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
