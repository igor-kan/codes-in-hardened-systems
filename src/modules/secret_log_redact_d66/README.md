# Bounded Secret-Token Log Redactor (`secret_log_redact_d66`)

> Category: **Log Hygiene** | Language: **C11**

## Overview

Scans log text for uninterrupted hexadecimal runs at or above a configurable length and replaces each such secret-looking run with a fixed redaction marker, copying everything else verbatim and refusing to write past the caller buffer.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) single pass with bounded output writes` |
| **Space Complexity** | `O(1) state plus caller-provided output buffer` |

## Mathematical & Safety Invariants

- Every redacted run was at least the configured threshold of hexadecimal digits.
- Re-running the redactor over its own output performs zero redactions.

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
