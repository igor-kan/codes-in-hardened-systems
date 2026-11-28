# Bounded-Probe Open-Addressing Key Table (`probe_bounded_table_d61`)

> Category: **Resource Governance** | Language: **C11**

## Overview

Stores 64-bit keys in a fixed-capacity linear-probing table where every operation is capped at 16 probes, preventing adversarial clustering from degrading bounds.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(P) worst-case insert/lookup with P fixed probe ceiling` |
| **Space Complexity** | `O(N) fixed-capacity table` |

## Mathematical & Safety Invariants

- No key is reported present unless it was inserted and not removed.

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
