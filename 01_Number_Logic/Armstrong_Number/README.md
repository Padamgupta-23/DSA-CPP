An Armstrong Number (also known as a Narcissistic Number) is a number whose sum of its individual digits, each raised to the power of the total number of digits, is equal to the original number.

Example:

Input: 153
- Number of digits = 3
- \(1^3 = 1\)
- \(5^3 = 125\)
- \(3^3 = 27\)
Sum:
\[
1 + 125 + 27 = 153
\]

Since the sum equals the original number, 153 is an Armstrong Number.

Approach:
1. Count the total number of digits using digitnum().
2. Extract each digit using the modulo (%) operator.
3. Raise each digit to the power of the total digit count using lastdigitpowerup().
4. Add all the calculated powers.
5. Compare the sum with the original number.
6. If both are equal, the number is an Armstrong Number; otherwise, it is not.
Complexity Analysis:
- Time Complexity: \(O(d)\), where d is the number of digits. The exponentiation loop runs d times for each digit.
- Space Complexity: \(O(1)\).
Other examples: 0, 1, 153, 370, 371, 407, 1634.
