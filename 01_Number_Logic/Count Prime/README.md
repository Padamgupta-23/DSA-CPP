# Count Prime Numbers Less Than N

## Problem Statement

Given an integer `N`, count the total number of prime numbers strictly less than `N`.

A prime number is a natural number greater than 1 that has exactly two distinct positive factors: 1 and itself.

### Example 1

**Input:**
```text
N = 10
```

**Output:**
```text
4
```

**Explanation:**

The prime numbers less than 10 are 2, 3, 5 and 7.

Therefore, the total count is 4.

### Example 2

**Input:**
```text
N = 20
```

**Output:**
```text
8
```

**Explanation:**

The prime numbers less than 20 are 2, 3, 5, 7, 11, 13, 17 and 19.

Therefore, the total count is 8.

---

## Approach 1: Sieve of Eratosthenes (Optimized)

The Sieve of Eratosthenes is an efficient algorithm used to find all prime numbers smaller than a given number.

Instead of checking each number individually for primality, we eliminate the multiples of prime numbers.

### Algorithm

1. If `N` is less than or equal to 2, return 0 because there are no prime numbers strictly less than N.
2. Create a boolean array of size `N + 1`, initially marking all numbers as prime (`true`).
3. Start iterating from 2 up to √N.
4. If the current number `i` is still marked as prime:
   - Start marking its multiples as non-prime (`false`).
   - Begin from `i * i` because smaller multiples have already been marked by smaller prime factors.
   - Increment by `i` to visit the remaining multiples.
5. Traverse the array from 2 to `N - 1`.
6. Count all numbers that are still marked as prime.
7. Return the total count.

### Dry Run

Consider `N = 10`.

Initially, all numbers are marked as prime.

```text
Index:  0  1  2  3  4  5  6  7  8  9  10
        F  F  T  T  T  T  T  T  T  T   T
```

**Step 1:** Start with `i = 2`.

Mark multiples of 2 starting from `2 * 2 = 4` as non-prime.

```text
4, 6, 8, 10 → Not Prime
```

**Step 2:** Move to `i = 3`.

Since 3 is still prime, mark its multiples starting from `3 * 3 = 9`.

```text
9 → Not Prime
```

**Step 3:** Continue the loop.

The condition `i * i <= N` is now false for `i = 4`, so the marking process stops.

**Step 4:** Count the remaining prime numbers.

```text
2, 3, 5, 7
```

**Final Count: 4**

### Complexity Analysis

- **Time Complexity: O(N log(log N))**
  - Initializing the boolean array takes O(N).
  - Marking the multiples of prime numbers takes O(N log(log N)).
  - Counting the remaining prime numbers takes O(N).

- **Space Complexity: O(N)**
  - A boolean array of size N + 1 is used to track prime numbers.

---

## Approach 2: Basic Prime Checking (Brute Force)

This is the traditional approach where we individually check whether each number is prime.

### Algorithm

1. Iterate through every number from 2 to `N - 1`.
2. For each number, check whether it is divisible by any integer from 2 to its square root.
3. If no divisor is found, the number is prime.
4. Increase the count.
5. Return the final count.

### Complexity Analysis

- **Time Complexity: O(N√N)**
  - We iterate through N numbers.
  - For each number, we perform a divisibility check up to its square root.

- **Space Complexity: O(1)**
  - Only a few variables are used; no additional data structure is required.

---

## Approach Comparison

| Parameter | Basic Prime Checking | Sieve of Eratosthenes |
|---|---|---|
| Time Complexity | O(N√N) | O(N log(log N)) |
| Space Complexity | O(1) | O(N) |
| Efficiency | Slower | Faster |
| Technique | Individual checking | Multiple elimination |

## Key Learnings

- Understood how to check whether a number is prime.
- Learned the Sieve of Eratosthenes algorithm.
- Understood why marking starts from `i * i`.
- Learned how to optimize prime-number counting.
- Understood the time and space complexity trade-off between both approaches.

## Algorithm Used

**Sieve of Eratosthenes**

## Language

C++
