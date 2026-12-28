# ICPC Assiut University Training — C++ Solutions

[![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](#)
[![Platform](https://img.shields.io/badge/Judge-Codeforces-1F8ACB?style=for-the-badge)](#)
[![Focus](https://img.shields.io/badge/Focus-Competitive%20Programming-2EA44F?style=for-the-badge)](#)

A clean, well-structured collection of **C++** solutions for **ICPC Assiut University Training** problems on Codeforces. Every implementation prioritizes correctness, edge-case safety, readable structure, and competitive programming standards.

## Engineering Standards
- **Fast I/O:** `ios::sync_with_stdio(false); cin.tie(nullptr);`
- **Overflow Safety:** `long long` for cumulative sums, prefix queries, and large bounds
- **Strict Formatting:** Exact adherence to case-sensitive outputs, spacing, and constraints
- **Complexity Awareness:** Time and space trade-offs matched to problem limits

## Solved Problems Overview

| # | Problem | Technique | Time | Space |
| :- | :--- | :--- | :--- | :--- |
| L | Max Subarray | Contiguous subarray max tracking | $O(N^2)$ | $O(N)$ |
| M | Replace MinMax | Min/Max index tracking & swap | $O(N)$ | $O(N)$ |
| N | Check Code | Length, delimiter & digit validation | $O(\|S\|)$ | $O(\|S\|)$ |
| O | Fibonacci | Iterative 64-bit DP | $O(N)$ | $O(1)$ |
| P | Minimize Number | Iterative even-division simulation | $O(N \log A)$ | $O(N)$ |
| Q | Count Subarrays | Non-decreasing segment counting | $O(N)$ | $O(N)$ |
| R | Permutation with Arrays | Sorting & equality check | $O(N \log N)$ | $O(N)$ |
| S | Search In Matrix | 2D scan with early exit | $O(N \cdot M)$ | $O(N \cdot M)$ |
| T | Matrix | Primary & secondary diagonal sums | $O(N^2)$ | $O(N^2)$ |
| U | Is B a Subsequence of A? | Two pointers | $O(N + M)$ | $O(N + M)$ |
| V | Frequency Array | Counting array | $O(N + M)$ | $O(M)$ |
| W | Mirror Array | Reverse row traversal | $O(N \cdot M)$ | $O(N \cdot M)$ |
| X | 8 Neighbors | Bounded 8-directional check | $O(N \cdot M)$ | $O(N \cdot M)$ |
| Y | Range Sum Query | Prefix sums | $O(N + Q)$ | $O(N)$ |
| Z | Binary Search | Sorting + binary search | $O(N \log N + Q \log N)$ | $O(N)$ |

## Build & Run
```bash
---

## Printable Cheat Sheet & Visual Hub

> [!TIP]
> **Print Ready:** Open this README in your browser, press `Ctrl + P` (enable *Background graphics*), and save as PDF for a desk reference sheet.

### Pattern Radar (Visual Map)
```text
ICPC Assiut Training (C++17)
 ├── Arrays & Order      ──▶ Subarrays (Q), Permutation (R), Mirror (W)
 ├── 2D Grids & Math     ──▶ Search (S), Diagonals (T), 8-Neighbors (X)
 ├── Fast Queries        ──▶ Prefix Sum (Y), Binary Search (Z)
 ├── Frequency & State   ──▶ Frequency Array (V), Subsequence (U)
 └── Core Foundations    ──▶ Max Subarray, MinMax, Check Code, Fibonacci
g++ -O2 -std=c++17 solution.cpp -o solution
./solution
