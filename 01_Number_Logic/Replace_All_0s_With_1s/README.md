# Replace All 0s with 1s in a Number

## Problem Statement

Given an integer `n`, replace every occurrence of the digit `0` with `1` and return the modified number.

All other digits must remain unchanged.

### Examples

| Input | Output | Explanation |
|---|---:|---|
| 1020 | 1121 | Both zeros are replaced with ones. |
| 1234 | 1234 | No zeros are present. |
| 1005 | 1115 | Both zeros are replaced with ones. |
| 5000 | 5111 | All three zeros are replaced. |
| 0 | 1 | The number itself is zero. |

## Approach: Digit Extraction and Place Value

The solution processes the number one digit at a time using the modulo (`%`) and integer division (`/`) operators.

Instead of converting the number into a string, we extract each digit and rebuild the modified number using its original place value.

### Variables Used

- `copy_n` – Stores a copy of the original number. (It is not required in the current implementation, but can be useful if we need the original value later.)
- `result` – Stores the final modified number.
- `multiplier` – Maintains the place value of the current digit (1, 10, 100, 1000, etc.).
- `lastdigit` – Stores the last digit extracted from the number.

### Algorithm

1. Take an integer `n` as input.
2. Initialize `result = 0` and `multiplier = 1`.
3. If `n == 0`, directly set `result = 1` because zero itself must be replaced with one.
4. Run a loop while `n != 0`:
   - Extract the last digit using `n % 10`.
   - If the extracted digit is `0`, add `1 * multiplier` to `result`.
   - Otherwise, add the original digit multiplied by `multiplier` to `result`.
   - Remove the last digit using `n = n / 10`.
   - Update the multiplier using `multiplier *= 10`.
5. Print the final modified number.

## Dry Run

Let's understand the logic using the input `1020`.

**Input:**

```text
n = 1020
```

Initially:

```cpp
result = 0;
multiplier = 1;
```

### Step-by-Step Execution

| Iteration | n | Last Digit | Digit Added | Multiplier | Result |
|---|---:|---:|---:|---:|---:|
| Initial | 1020 | - | - | 1 | 0 |
| 1 | 1020 | 0 | 1 | 1 | 1 |
| 2 | 102 | 2 | 2 | 10 | 21 |
| 3 | 10 | 0 | 1 | 100 | 121 |
| 4 | 1 | 1 | 1 | 1000 | 1121 |

After processing all digits:

```text
Original Number = 1020
Modified Number = 1121
```

**Output:**

```text
1121
```

### Understanding the Multiplier

The multiplier helps place each extracted digit in its correct position.

For example, when processing `1020`:

- First digit extracted: `0` → replace with `1` → `1 × 1 = 1`
- Second digit extracted: `2` → keep unchanged → `2 × 10 = 20`
- Third digit extracted: `0` → replace with `1` → `1 × 100 = 100`
- Fourth digit extracted: `1` → keep unchanged → `1 × 1000 = 1000`

Adding them:

\[
1 + 20 + 100 + 1000 = 1121
\]

## Special Case: Input Is Zero

If the input itself is `0`, the while loop will not execute because its condition is `n != 0`.

Therefore, we handle this separately:

```cpp
if(n == 0){
    result = 1;
}
```

This ensures that the output for input `0` is `1`.

## Complexity Analysis

Let `d` be the number of digits in the input number.

- **Time Complexity: O(d)** – The while loop processes every digit exactly once.
- **Space Complexity: O(1)** – Only a fixed number of variables are used, regardless of the number of digits.

## Key Learnings

- Practised extracting individual digits using the modulo (`%`) operator.
- Understood how integer division (`/`) removes the last digit.
- Learned how place-value multiplication reconstructs a number.
- Practised modifying individual digits without converting the number into a string.
- Understood how to handle special cases such as an input of zero.
- Improved problem-solving skills using digit manipulation.
