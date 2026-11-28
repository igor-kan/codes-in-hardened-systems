# HTTP Field Injection Guard and Canonical Value Trimmer (`http_header_guard_d61`)

> Category: **Protocol Hardening** | Language: **C11**

## Overview

Validates HTTP field names against the RFC token alphabet and rejects CR, LF, NUL, and other control bytes in field values so attacker-supplied headers cannot inject response splitting.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single-pass token and field-value validation` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Accepted field values never contain CR, LF, NUL, or DEL bytes.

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
