# Deterministic Bit-Flip Fault Injector (`deterministic_fault_inject_d66`)

> Category: **Fault Injection** | Language: **C11**

## Overview

Drives reproducible single-bit corruption over a caller buffer using an xorshift64 generator seeded deterministically, exposing single-flip and batched operations together with a cumulative flip counter for harness accounting.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) per injected fault selection` |
| **Space Complexity** | `O(1) two-word generator state` |

## Mathematical & Safety Invariants

- A single injection flips exactly one bit of the target buffer.
- Two injectors built from the same seed produce an identical bit-flip sequence and flip count.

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
