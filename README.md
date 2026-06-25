# Task 1 — Distinct products after removing one element

Given an array `A` of `N` positive integers, count how many **different
products** can be obtained by removing exactly one element and multiplying the
rest.

## Approach

Let `P` be the product of all elements. Removing `A[i]` yields the product
`P / A[i]`. Since every element is a **positive** integer (`≥ 1`), `P > 0`, so:

```
P / A[i] == P / A[j]   ⟺   A[i] == A[j]
```

Two removals give the same product **iff the removed elements are equal**.
Therefore the answer is simply **the number of distinct values in `A`** — the
huge products never need to be computed.

## Complexity

- Time: **O(N)**
- Space: **O(N)**

Comfortably handles `N` up to 100,000 with values up to 10^9 (which fit in a
32-bit `int`).

## Examples

| Input                       | Distinct values | Answer |
|-----------------------------|-----------------|--------|
| `[9, 16, 4]`                | `{9, 16, 4}`    | 3      |
| `[3, 4, 2, 3, 1]`           | `{1, 2, 3, 4}`  | 4      |
| `[1000000000, 1000000000]`  | `{1000000000}`  | 1      |

## Files

- `solution.cpp` — the `int solution(vector<int> &A)` implementation.
