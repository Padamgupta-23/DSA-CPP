# Check Whether a Number Is a Harshad Number

## Problem Statement

Given a positive integer `n`, check whether it is a **Harshad Number** or not.

A Harshad Number (also known as a **Niven Number**) is a positive integer that is completely divisible by the sum of its own digits.

In simple words, if a number is divisible by the sum of its digits without leaving any remainder, it is called a Harshad Number.

## Examples

**Example 1:**

**Input:**
```text
18
```

**Explanation:**

First, calculate the sum of the digits:

\[
1 + 8 = 9
\]

Now, check whether the original number is divisible by the digit sum:

\[
18 \div 9 = 2
\]

Since the remainder is zero, 18 is a Harshad Number.

**Output:**
```text
Harshad Number
```

**Example 2:**

**Input:**
```text
19
```

**Explanation:**

Sum of digits:

\[
1 + 9 = 10
\]

Check divisibility:

\[
19 \div 10 = 1 \text{ remainder } 9
\]

Since the remainder is not zero, 19 is not a Harshad Number.

**Output:**
```text
not Harshad Number
```

## Approach: Digit Extraction and Divisibility Check

The solution uses the modulo (`%`) and division (`/`) operators to extract individual digits and calculate their sum.

### Step 1: Calculate the Sum of Digits

Create a function `sum_of_digit(int n)` that calculates the sum of all digits of the given number.

- Initialize `result = 0`.
- Extract the last digit using `n % 10`.
- Add the extracted digit to `result`.
- Remove the last digit using `n = n / 10`.
- Repeat until `n` becomes zero.
- Return the final digit sum.

### Step 2: Check Divisibility

After calculating the sum of digits, check whether the original number is divisible by that sum.

```cpp
if(n % digit_sum == 0)
```

- If the remainder is `0`, the number is a Harshad Number.
- Otherwise, it is not a Harshad Number.

## Dry Run

Let's take `n = 18`.

| Step | Current Number | Last Digit | Digit Sum |
|---|---:|---:|---:|
| 1 | 18 | 8 | 8 |
| 2 | 1 | 1 | 9 |
| 3 | 0 | - | 9 |

Now check:

\[
18 \bmod 9 = 0
\]

Therefore, **18 is a Harshad Number**.

## More Examples

| Number | Sum of Digits | Divisibility | Result |
|---|---:|---|---|
| 12 | 3 | 12 % 3 = 0 | Harshad |
| 18 | 9 | 18 % 9 = 0 | Harshad |
| 21 | 3 | 21 % 3 = 0 | Harshad |
| 19 | 10 | 19 % 10 = 9 | Not Harshad |
| 23 | 5 | 23 % 5 = 3 | Not Harshad |
| 24 | 6 | 24 % 6 = 0 | Harshad |

## Complexity Analysis

Let `d` be the total number of digits in the input number.

**Time Complexity: O(d)**

- The `sum_of_digit()` function iterates through every digit exactly once.
- The divisibility check takes constant time, O(1).
- Therefore, the overall time complexity is O(d).

**Space Complexity: O(1)**

- Only a constant number of variables are used.
- No additional arrays or data structures are required.

## Key Learnings

- Understood the concept of Harshad (Niven) Numbers.
- Practised extracting individual digits using the modulo operator.
- Learned to calculate the sum of digits using iteration.
- Applied the divisibility operator to solve a number-based problem.
- Improved understanding of time and space complexity.

## Important Note

This implementation assumes a positive integer as input. For a positive number, the sum of its digits is always greater than zero, so the modulo operation is safe.
