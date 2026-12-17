# Find GCD Using Euclidean Algorithm

## Problem Statement

Given two integers `a` and `b`, find their Greatest Common Divisor (GCD).

The **GCD** of two numbers is the largest positive integer that divides both numbers without leaving a remainder.

## Approach: Euclidean Algorithm

The Euclidean Algorithm efficiently calculates the GCD using the modulo (`%`) operator.

**Key Idea:**

\[
GCD(a,b) = GCD(b, a \bmod b)
\]

We repeatedly replace the larger number with the remainder until one of the numbers becomes zero.

When one number becomes zero, the other number is the GCD.

### Algorithm

1. Start with two numbers `a` and `b`.
2. While both numbers are greater than zero:
   - If `a > b`, update `a = a % b`.
   - Otherwise, update `b = b % a`.
3. When one number becomes zero, return the other number.

## Example

**Input:**
```text
a = 12
b = 18
```

**Dry Run:**

| Iteration | a | b |
|---|---:|---:|
| Initial | 12 | 18 |
| 1 | 12 | 6 |
| 2 | 0 | 6 |

Since `a = 0`, the GCD is `b = 6`.

**Output:**
```text
GCD = 6
```

## Complexity Analysis

- **Time Complexity:** `O(log(min(a, b)))` – The numbers reduce significantly after each modulo operation.
- **Space Complexity:** `O(1)` – Only a constant amount of extra space is used.

## Key Learnings

- Understood the Euclidean Algorithm.
- Learned how the modulo operator helps calculate GCD efficiently.
- Practised implementing an iterative mathematical algorithm.
- Improved understanding of time and space complexity.
