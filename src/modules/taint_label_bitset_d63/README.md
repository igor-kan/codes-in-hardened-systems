# Bitset Taint-Label Propagation over Dependency Graphs (`taint_label_bitset_d63`)

> Category: **Information Flow** | Language: **C11**

## Overview

Propagates up to sixty-four taint labels through a dependency graph by unioning per-node label bitsets along successor edges until a monotone fixpoint is reached.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V * E) monotone label fixpoint iterations` |
| **Space Complexity** | `O(V^2) adjacency and label bitsets` |

## Mathematical & Safety Invariants

- A node carries a label exactly when some source node carrying it can reach that node.
- Running propagation a second time performs zero additional label updates.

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
