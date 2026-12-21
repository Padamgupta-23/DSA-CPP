# Check Whether a Number Is Prime

## Problem Statement

Given an integer `n`, determine whether it is a **Prime Number** or not.

A prime number is a natural number greater than 1 that has exactly two distinct positive factors:

1. `1`
2. The number itself.

In simple words, a prime number is divisible only by 1 and itself.

### Examples

| Number | Factors | Result |
|---|---|---|
| 2 | 1, 2 | Prime |
| 3 | 1, 3 | Prime |
| 4 | 1, 2, 4 | Not Prime |
| 5 | 1, 5 | Prime |
| 7 | 1, 7 | Prime |
| 9 | 1, 3, 9 | Not Prime |
| 11 | 1, 11 | Prime |
| 13 | 1, 13 | Prime |
| 17 | 1, 17 | Prime |

**Important:**
- `0` and `1` are not prime numbers.
- Negative numbers are not prime numbers.
- `2` is the smallest prime number and the only even prime number.

## Approach 1: Brute Force

**Time Complexity: O(n)**

The brute-force approach checks whether the given number is divisible by any integer between `2` and `n-1`.

### Algorithm

1. Take an integer `n` as input.
2. Initialize a boolean variable `flag = true`.
3. Run a loop from `i = 2` to `i < n`.
4. Check whether `n % i == 0`.
5. If the condition is true, the number has a divisor other than 1 and itself, so it is not prime.
6. If no divisor is found, the number is prime.

### Example

**Input:**

```text
n = 7
```

We check:

- 7 % 2 != 0
- 7 % 3 != 0
- 7 % 4 != 0
- 7 % 5 != 0
- 7 % 6 != 0

No divisor is found, so `7` is a prime number.

### Complexity Analysis

- **Time Complexity: O(n)** – In the worst case, the loop checks almost every integer from 2 to n-1.
- **Space Complexity: O(1)** – Only a constant amount of extra space is used.

## Approach 2: Optimized Trial Division (Square Root Method)

**Time Complexity: O(√n)**

Instead of checking every number up to `n-1`, we only need to check divisors up to the square root of `n`.

### Why Do We Check Only Up to √n?

The key mathematical observation is:

If a number `n` is composite, it must have at least one factor less than or equal to its square root.

For example, consider:

```text
n = 36
```

Its factor pairs are:

| Factor 1 | Factor 2 |
|---|---|
| 1 | 36 |
| 2 | 18 |
| 3 | 12 |
| 4 | 9 |
| 6 | 6 |

Notice that after reaching `√36 = 6`, the factor pairs start repeating in reverse order.

Therefore, if no divisor is found up to the square root of a number, there cannot be another divisor beyond it (other than the number itself).

This allows us to reduce the number of iterations significantly.

### Algorithm

1. Take an integer `n` as input.
2. If `n <= 1`, return `false` because numbers less than or equal to 1 are not prime.
3. Run a loop from `i = 2` while `i <= √n`.
4. Check whether `n % i == 0`.
5. If the remainder is zero, return `false` because a divisor has been found.
6. If the loop finishes without finding any divisor, return `true`.

### Dry Run

Let's check whether `29` is a prime number.

**Input:**

```text
n = 29
```

First, calculate the square root:

```text
√29 ≈ 5.38
```

Therefore, we only need to check divisors from 2 to 5.

| Iteration | i | 29 % i | Result |
|---|---:|---:|---|
| 1 | 2 | 1 | Not divisible |
| 2 | 3 | 2 | Not divisible |
| 3 | 4 | 1 | Not divisible |
| 4 | 5 | 4 | Not divisible |

No divisor is found.

Therefore:

```text
29 is a Prime Number.
```

**Output:**

```text
1
```

### Complexity Analysis

- **Time Complexity: O(√n)** – The loop checks possible divisors only up to the square root of `n`.
- **Space Complexity: O(1)** – Only a constant amount of extra space is used.

## Comparison of Both Approaches

| Parameter | Brute Force | Optimized Approach |
|---|---|---|
| Divisor checking | 2 to n-1 | 2 to √n |
| Time Complexity | O(n) | O(√n) |
| Space Complexity | O(1) | O(1) |
| Efficiency | Slower | Faster |

## Key Learnings

- Understood the mathematical definition of prime numbers.
- Learned why 0, 1, and negative numbers are not prime.
- Implemented prime checking using the brute-force approach.
- Optimized the solution using the square root property.
- Understood why checking divisors beyond √n is unnecessary.
- Improved problem-solving efficiency by reducing time complexity from O(n) to O(√n).
- Practised using modulo (`%`) to check divisibility.
