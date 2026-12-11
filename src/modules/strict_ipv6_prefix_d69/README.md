# Strict IPv6 Prefix Parser and Membership Guard (`strict_ipv6_prefix_d69`)

> Category: **Network Boundary** | Language: **C11**

## Overview

Parses a strict IPv6 literal with optional slash-prefixed length into four canonical thirty-two-bit words, admitting one double-colon compression at most, rejecting hex groups longer than four digits, more than eight groups, lone separators, and trailing garbage, then answers prefix membership by a masked comparison across the words.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) bounded parse and O(1) masked membership test over 128 bits` |
| **Space Complexity** | `O(1) four-word prefix plus length` |

## Mathematical & Safety Invariants

- Every accepted prefix has at most one compressed run and expands to exactly eight sixteen-bit groups.
- Membership depends only on the bits selected by the prefix length and ignores all lower bits.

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
