# Traversal-Safe Bounded Path Joiner (`bounded_path_join_d71`)

> Category: **Filesystem Safety** | Language: **C11**

## Overview

Joins an absolute base directory with one relative component after rejecting NUL bytes, backslashes, duplicate slashes, absolute components, and dot-dot or dot segments in either part, trimming a trailing base slash so the emitted path has exactly one divider and stays a direct child of the base.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n) validation and copy over the combined base and component lengths` |
| **Space Complexity** | `O(1) result counters plus caller-provided output buffer` |

## Mathematical & Safety Invariants

- The emitted path always begins with a slash and contains no adjacent slash characters.
- Traversal components, absolute relative components, and undersized buffers are rejected without emitting bytes.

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
