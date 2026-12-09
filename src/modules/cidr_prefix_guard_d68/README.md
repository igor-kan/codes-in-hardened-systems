# IPv4 CIDR Prefix Membership Guard (`cidr_prefix_guard_d68`)

> Category: **Network Boundary** | Language: **C11**

## Overview

Parses a strict dotted-quad IPv4 address with a slash-prefixed length into a canonical network and mask, refusing octets above two hundred fifty-five, prefix lengths above thirty-two, and any trailing garbage, then answers membership by a single masked comparison.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) strict parse and O(1) masked membership test` |
| **Space Complexity** | `O(1) network/mask/prefix word` |

## Mathematical & Safety Invariants

- Every successfully parsed prefix has a contiguous mask matching its reported prefix length.
- Addresses that differ only in bits outside the mask are always reported as members.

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
