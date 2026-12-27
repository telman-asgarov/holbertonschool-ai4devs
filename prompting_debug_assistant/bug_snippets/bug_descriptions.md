## Bug 1 – bug1.py

**Intended Behavior:** Calculate and return the average of a list of numbers. If the list is empty, return 0.

**Issue Type:** Syntax Error.

**Notes:** The function definition is missing a colon (:) after the parameter list.

## Bug 2 – bug2.py

**Intended Behavior:** Calculate the final price after applying a percentage discount.

**Issue Type:** Logical Error.

**Notes:** The discount calculation does not multiply the discount percentage by the original price, resulting in an incorrect final price.

## Bug 3 – bug3.js

**Intended Behavior:** Display a welcome message containing the user's name in uppercase.

**Issue Type:** Runtime Exception.

**Notes:** The function attempts to access the name property of a null value, causing a TypeError.

## Bug 4 – bug4.js

**Intended Behavior:** Calculate the sum of all elements in an array.

**Issue Type:** Off-by-one Error.

**Notes:** The loop condition allows the index to reach the array length, accessing a non-existent element and producing NaN.

## Bug 5 – bug5.c

**Intended Behavior:** Compare two usernames and display a successful login message when their contents match.

**Issue Type:** Misuse of Data Types / String Comparison.

**Notes:** The == operator compares memory addresses rather than string contents. The strcmp() function should be used for string comparison.