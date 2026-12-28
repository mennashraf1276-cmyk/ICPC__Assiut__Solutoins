# ICPC Assiut University Training — C++ Solutions

A curated repository of C++ solutions for **ICPC Assiut University Training** problems on Codeforces, focused on clean implementations, fast I/O, overflow safety (`long long`), and strict output formatting.

## Standards & Conventions
- **Language:** C++ (GNU G++ / C++17 or later)
- **Fast I/O:** `ios::sync_with_stdio(false); cin.tie(nullptr);`
- **Overflow Protection:** `long long` where sums, products, or prefix values can exceed 32-bit integers
- **Formatting:** Exact match for case-sensitive verdicts and spacing

## Repository Structure
- `Arrays/` — Subarrays, replacements, permutations, frequency arrays, prefix sums, and binary search
- `Matrices/` — 2D searches, diagonals, mirror arrays, and neighbor checks
- `Strings_and_Validation/` — Format checks and sequence logic
- `Math_and_DP/` — Recurrences such as Fibonacci

## Solved Problems (Recent Batch)
| ID | Problem | Key Idea | Complexity |
| :--- | :--- | :--- | :--- |
| L | Max Subarray | Contiguous subarray maximum tracking | O(N^2) |
| M | Replace MinMax | Index tracking & swap | O(N) |
| N | Check Code | Length, delimiter position & digit check | O(|S|) |
| O | Fibonacci | Iterative DP with 64-bit state | O(N) |
| P | Minimize Number | Repeated halving while all elements are even | O(N log A) |
| Q | Count Subarrays | Non-decreasing run counting | O(N) |
| R | Permutation with arrays | Sorting & comparison | O(N log N) |
| S | Search In Matrix | Matrix scan with early exit | O(N * M) |
| T | Matrix | Primary & secondary diagonal sums | O(N^2) |
| U | Is B a subsequence of A? | Two pointers | O(N + M) |
| V | Frequency Array | Counting array | O(N + M) |
| W | Mirror Array | Reverse row traversal | O(N * M) |
| X | 8 Neighbors | Bounded 8-direction check | O(N * M) |
| Y | Range sum query | Prefix sums | O(N + Q) |
| Z | Binary Search | Sort + binary search | O(N log N + Q log N) |

## How to Compile & Run
```bash
g++ -O2 -std=c++17 solution.cpp -o solution
./solution
