# Check Whether a Number Is a Palindrome

## Problem Statement

Given an integer, check whether it is a **Palindrome Number** or not.

A palindrome number is a number that remains the same when its digits are reversed.

In simple words, if we reverse the digits of a number and the reversed number is equal to the original number, it is called a palindrome.

### Examples

| Number | Reversed Number | Result |
|---|---:|---|
| 121 | 121 | Palindrome |
| 1331 | 1331 | Palindrome |
| 123 | 321 | Not Palindrome |
| 456 | 654 | Not Palindrome |
| 7 | 7 | Palindrome |
| 100 | 1 | Not Palindrome |

## Approach: Reverse the Number

The solution checks whether a number is a palindrome by reversing its digits and comparing the reversed number with the original number.

We use three important variables:

- `copy_n` – Stores a copy of the original number because the original `num` gets modified during digit extraction.
- `result` – Stores the reversed number.
- `remainder` – Extracts the last digit of the current number.

### Algorithm

1. Take an integer as input.
2. Store the original number in `copy_n`.
3. Initialize `result = 0`.
4. Run a loop while `num != 0`:
   - Extract the last digit using `num % 10`.
   - Append the extracted digit to the reversed number using `result = (result * 10) + remainder`.
   - Remove the last digit using `num = num / 10`.
5. After the loop, compare `copy_n` with `result`.
6. If both are equal, return `true` because the number is a palindrome.
7. Otherwise, return `false`.

## Understanding the Logic

Let's understand how the number `121` is reversed.

**Input:**

```text
num = 121
```

Initially:

```cpp
copy_n = 121;
result = 0;
```

We extract digits one by one using the modulo operator (`%`).

### Dry Run

| Iteration | num | remainder = num % 10 | result = result * 10 + remainder |
|---|---:|---:|---:|
| Initial | 121 | - | 0 |
| 1 | 121 | 1 | 1 |
| 2 | 12 | 2 | 12 |
| 3 | 1 | 1 | 121 |

After the loop:

```text
Original Number = 121
Reversed Number = 121
```

Since both numbers are equal:

```cpp
return copy_n == result;
```

The function returns `true`.

**Output:**

```text
1
```

Note: In C++, printing a boolean directly displays `1` for `true` and `0` for `false`.

## Another Example: Not a Palindrome

**Input:**

```text
num = 123
```

After reversing the digits:

```text
Original Number = 123
Reversed Number = 321
```

Since both numbers are different, the function returns `false`.

**Output:**

```text
0
```

## Complexity Analysis

Let `d` be the total number of digits in the input number.

- **Time Complexity: O(d)**

  The while loop processes each digit exactly once. Each iteration performs constant-time operations such as modulo, multiplication, addition, and division.

- **Space Complexity: O(1)**

  Only a fixed number of variables (`copy_n`, `result`, and `remainder`) are used. No additional data structure is required.

## Key Learnings

- Understood the concept of palindrome numbers.
- Practised reversing a number using digit extraction.
- Learned how to use the modulo (`%`) operator to extract the last digit.
- Learned how integer division (`/`) removes the last digit.
- Understood why storing a copy of the original number is important.
- Practised comparing the original number with its reversed form.
- Improved understanding of time and space complexity.
