# Strict Colon-or-Dash MAC-48 Validator (`mac_address_strict_d71`)

> Category: **Input Sanitization** | Language: **C11**

## Overview

Parses only canonical seventeen-character MAC-48 strings using one consistent colon or dash separator across all five divider positions, verifies every octet pair contains hexadecimal digits, and formats the stored octets back into uppercase text while refusing undersized destinations.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) fixed seventeen-character scan of six octet pairs` |
| **Space Complexity** | `O(6) stored octets plus one separator byte` |

## Mathematical & Safety Invariants

- Formatting a parsed address yields exactly seventeen characters with consistent separators.
- Parsing rejects mixed separators, non-hexadecimal digits, and any length other than seventeen.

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
