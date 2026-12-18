# Check Whether a Number Is a Strong Number

## Problem Statement

Given a positive integer, check whether it is a **Strong Number** or not.

A Strong Number is a number in which the sum of the factorials of its individual digits is equal to the original number.

It is also known as a **Krishnamurthy Number** or **Factorion**.

### Example

**Input:**
```text
145
```

**Explanation:**

Separate the digits and calculate their factorials:

- \(1! = 1\)
- \(4! = 24\)
- \(5! = 120\)

Sum of factorials:

\[
1! + 4! + 5! = 1 + 24 + 120 = 145
\]

Since the sum equals the original number, **145 is a Strong Number**.

**Output:**
```text
true
```

## Approach: Digit Extraction and Factorial Calculation

The solution uses digit extraction with the modulo (`%`) and division (`/`) operators.

### Algorithm

1. Take a positive integer as input.
2. Store a copy of the original number for comparison.
3. Extract each digit using `num % 10`.
4. Calculate the factorial of the extracted digit.
5. Add the factorial to `sum_of_digits`.
6. Remove the last digit using `num = num / 10`.
7. Repeat until the number becomes zero.
8. Compare the sum of factorials with the original number:
   - If both are equal, it is a Strong Number.
   - Otherwise, it is not a Strong Number.

## More Examples

| Input | Sum of Digit Factorials | Result |
|---|---:|---|
| 1 | 1! = 1 | Strong |
| 2 | 2! = 2 | Strong |
| 145 | 1 + 24 + 120 = 145 | Strong |
| 40585 | 4! + 0! + 5! + 8! + 5! = 40585 | Strong |
| 123 | 1 + 2 + 6 = 9 | Not Strong |

## Complexity Analysis

Let `d` be the number of digits in the input number.

- **Time Complexity:** `O(d)` – Each digit is extracted once, and factorial calculation takes at most 9 iterations because digits range from 0 to 9.
- **Space Complexity:** `O(1)` – Only a constant amount of extra space is used.

## Key Learnings

- Understood the concept of Strong Numbers.
- Practised extracting individual digits using modulo and division.
- Learned to calculate factorials using iteration.
- Improved understanding of number-based programming problems.
