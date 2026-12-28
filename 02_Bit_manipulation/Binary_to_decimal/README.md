# Convert Binary Number to Decimal

## Problem Statement

Given a binary number as a string, convert it into its equivalent decimal number.

A **Binary Number** is a number represented using only two digits: `0` and `1`. It follows the base-2 number system.

A **Decimal Number** is represented using digits from `0` to `9` and follows the base-10 number system.

The conversion is performed by multiplying each binary digit by its corresponding power of 2, starting from the rightmost digit with \(2^0\).

## Example

**Input:**
```text
101
```

**Explanation:**

To convert binary `101` into decimal, multiply each digit by its corresponding power of 2.

\[
(1 \times 2^2) + (0 \times 2^1) + (1 \times 2^0)
\]

\[
= 4 + 0 + 1 = 5
\]

Therefore, the decimal equivalent of binary `101` is `5`.

**Output:**
```text
Binary num: 5
```

## Approach: Positional Value Method

The solution uses the positional values of binary digits to calculate the decimal equivalent.

### Algorithm

1. Take the binary number as a string input.
2. Calculate its length using `n.length()`.
3. Initialize two variables:
   - `pow = 1` – represents the current power of 2, initially \(2^0\).
   - `result = 0` – stores the final decimal value.
4. Start traversing the binary string from right to left.
5. For every digit:
   - If the digit is `'1'`, add the current power of 2 to `result`.
   - If the digit is `'0'`, do not add anything.
6. Multiply `pow` by 2 to move to the next positional value.
7. Continue until all binary digits have been processed.
8. Return the final decimal value.

## Dry Run

Let's convert binary number `101` into decimal.

Initially:

- `pow = 1`
- `result = 0`

| Iteration | Binary Digit | Current Power | Calculation | Result |
|---|---:|---:|---|---:|
| 1 | 1 | 1 (2⁰) | 0 + 1 | 1 |
| 2 | 0 | 2 (2¹) | No addition | 1 |
| 3 | 1 | 4 (2²) | 1 + 4 | 5 |

Final decimal value:

\[
1 + 0 + 4 = 5
\]

Therefore, the decimal equivalent is **5**.

## More Examples

| Binary Number | Decimal Equivalent |
|---|---:|
| 0 | 0 |
| 1 | 1 |
| 10 | 2 |
| 11 | 3 |
| 101 | 5 |
| 110 | 6 |
| 1000 | 8 |
| 1010 | 10 |
| 1111 | 15 |

## Complexity Analysis

Let `n` be the number of digits in the binary string.

- **Time Complexity: O(n)** – The loop traverses every character of the binary string exactly once. Each iteration performs constant-time operations.
- **Space Complexity: O(1)** – Only a constant number of extra variables (`pow`, `result`, and `length`) are used. The input string is not counted as auxiliary space.

## Key Learnings

- Understood the binary and decimal number systems.
- Learned how positional values work in the binary number system.
- Practised traversing a string from right to left.
- Used powers of 2 to convert binary digits into decimal values.
- Improved understanding of number-system conversion and time complexity.

## Important Note

This implementation assumes that the input contains only valid binary digits (`0` and `1`).

For very large binary strings, an `int` may overflow. A `long long` or another approach using a larger numeric representation may be required.
