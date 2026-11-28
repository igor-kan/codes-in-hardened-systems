# Strict LDH DNS Name and Label Validator (`dns_label_strict_d61`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Validates hostnames against LDH rules, 63-character labels, and the 253-character presentation limit, with ASCII case normalization into a bounded buffer.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single-pass label scan with total-length accounting` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Normalization is idempotent and can only turn an accepted name into another accepted name.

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
