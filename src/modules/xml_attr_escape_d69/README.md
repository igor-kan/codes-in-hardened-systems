# Bounded XML Attribute Entity Escaper (`xml_attr_escape_d69`)

> Category: **Output Encoding** | Language: **C11**

## Overview

Escapes a byte run for safe placement inside an XML attribute value by replacing the five markup-sensitive bytes with their named entities after a pre-pass that rejects control bytes and computes the exact required size, so short destinations fail cleanly before any byte is written.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) size pre-pass plus O(n) emission` |
| **Space Complexity** | `O(1) counters and caller-provided output` |

## Mathematical & Safety Invariants

- The escaped output contains no raw less-than, greater-than, double-quote, or apostrophe byte.
- A capacity shortfall returns bounds with zero output length and no partial write.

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
