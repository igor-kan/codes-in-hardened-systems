# Bounded INI Key-Value Line Parser (`bounded_ini_kv_d69`)

> Category: **Configuration Safety** | Language: **C11**

## Overview

Parses one configuration line into zero-copy key and value ranges, trimming surrounding blanks, accepting an equals or colon separator, allowing an empty value, and rejecting blank lines, comments, missing separators, empty keys, and embedded control bytes without copying the input.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single scan with in-place range reporting` |
| **Space Complexity** | `O(1) offsets into the caller buffer` |

## Mathematical & Safety Invariants

- Reported key and value ranges always lie inside the original line and never overlap the separator.
- A rejected line leaves every reported offset and length cleared to zero.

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
