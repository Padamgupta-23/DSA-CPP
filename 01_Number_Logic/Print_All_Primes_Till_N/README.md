# Print All Prime Numbers Till N

## Problem Statement
Given an integer `N`, print all prime numbers from 2 to N (inclusive).

## Approach: Sieve of Eratosthenes

The Sieve of Eratosthenes is an efficient algorithm used to find all prime numbers up to a given limit.

### Algorithm
1. Create a boolean array of size `N + 1`, initially marking all numbers as prime.
2. Start iterating from 2 up to √N.
3. If a number is marked prime, mark all its multiples starting from its square as non-prime.
4. Traverse the array and collect all numbers that are still marked prime.
5. Return the resulting list of prime numbers.

### Example

**Input:**
```text
10
```

**Output:**
```text
2, 3, 5, 7
```

### Complexity Analysis

- **Time Complexity:** O(N log(log N))
  - Initializing the boolean array takes O(N).
  - Marking multiples takes approximately O(N log(log N)).
  - Collecting prime numbers takes O(N).

- **Space Complexity:** O(N)
  - A boolean array of size N + 1 is used to track prime numbers.
  - An output vector stores the prime numbers.

### Algorithm Used
Sieve of Eratosthenes

### Language
C++
