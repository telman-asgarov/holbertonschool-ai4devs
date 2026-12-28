# Bug Reports – Debugging and Fix Documentation

## Overview

This document provides formal debugging reports for five identified and fixed software bugs in the `prompting_debug_assistant` project. Each report describes the original issue, its root cause, the proposed AI solution, any manual improvements, and the lessons learned during the debugging process.

The fixes cover Python, JavaScript, and C programming languages. The goal was not only to eliminate the original errors but also to improve code reliability, readability, and handling of edge cases.

---

## Bug Report – bug1.py

**File Name:** `bug1.py`  
**Programming Language:** Python  
**Bug Type:** Syntax Error

### 1. Bug Summary

The original `calculate_average()` function contained a syntax error because the function definition was missing a colon (`:`) at the end. As a result, Python could not parse the code and raised a `SyntaxError` before execution.

### 2. Root Cause

The function declaration did not follow Python's required syntax for defining a function. In Python, a colon must follow the function signature to indicate the beginning of the function body.

**Original code:**
```python
def calculate_average(numbers)
    total = 0
    for number in numbers:
        total += number
    return total / len(numbers)
```

### 3. Resolution

**AI-generated suggestion:**
- Add the missing colon after the function definition.
- Keep the calculation logic inside the function.

**Manual improvements:**
- Added an empty-list check to prevent division by zero.
- Returned `0` when the input list is empty.
- Kept the calculation logic clear and readable.

**Corrected code:**
```python
def calculate_average(numbers):
    if not numbers:
        return 0

    total = 0
    for number in numbers:
        total += number

    average = total / len(numbers)
    return average
```

### 4. Lessons Learned

- Python syntax requires a colon after function definitions and control-flow statements.
- Syntax errors prevent a program from executing, so they should be resolved first.
- Functions should handle edge cases such as empty input collections.
- AI suggestions can identify syntax problems, while manual improvements can make the solution more robust.

**Final Status:** Fixed – syntax corrected and empty-input handling added.

---

## Bug Report – bug2.py

**File Name:** `bug2.py`  
**Programming Language:** Python  
**Bug Type:** Logical Error

### 1. Bug Summary

The discount calculation function produced an incorrect final price because the discount percentage was divided by 100 without multiplying it by the original price. The program therefore calculated a fraction instead of the actual discount amount.

### 2. Root Cause

The original implementation confused the discount rate with the monetary value of the discount.

**Original code:**
```python
discount_amount = discount_percent / 100
final_price = price - discount_amount
```

For example, a 10% discount on a price of 200 should be 20, not 0.1.

### 3. Resolution

**AI-generated suggestion:**
- Calculate the discount amount by multiplying the original price by the discount percentage and dividing by 100.
- Subtract the resulting discount amount from the original price.

**Manual improvements:**
- Added validation to prevent negative prices.
- Added validation to ensure the discount percentage is between 0 and 100.
- Returned `None` for invalid input values.

**Corrected code:**
```python
def calculate_discount(price, discount_percent):
    if price < 0:
        return None

    if discount_percent < 0 or discount_percent > 100:
        return None

    discount_amount = price * discount_percent / 100
    final_price = price - discount_amount

    return final_price
```

### 4. Lessons Learned

- Logical errors may not generate exceptions, but they can produce incorrect results.
- Mathematical formulas should be checked against manually calculated examples.
- Input validation helps prevent invalid values from producing unreliable results.
- Testing boundary values, such as 0% and 100% discounts, is important when working with percentages.

**Final Status:** Fixed – discount calculation corrected and input validation added.

---

## Bug Report – bug3.js

**File Name:** `bug3.js`  
**Programming Language:** JavaScript  
**Bug Type:** Runtime Error / Null Reference Error

### 1. Bug Summary

The `getUserName()` function attempted to access the `name` property of a user object without checking whether the object existed. When the function received `null`, JavaScript raised a `TypeError` because properties cannot be accessed on `null`.

### 2. Root Cause

The original implementation assumed that every argument passed to the function would be a valid user object.

**Original code:**
```javascript
function getUserName(user) {
    return user.name.toUpperCase();
}
```

This assumption was incorrect because the program also passed `null` to the function.

### 3. Resolution

**AI-generated suggestion:**
- Check whether the user object exists before accessing its properties.
- Return a default value when the object is `null`.

**Manual improvements:**
- Added an explicit null check.
- Returned `"Guest"` when no user object was provided.
- Kept the original uppercase conversion for valid user objects.

**Corrected code:**
```javascript
function getUserName(user) {
    if (!user) {
        return "Guest";
    }

    return user.name.toUpperCase();
}

function displayUser(user) {
    const name = getUserName(user);
    console.log("Welcome, " + name);
}

const user1 = { name: "Telman" };
const user2 = null;

displayUser(user1);
displayUser(user2);
```

### 4. Lessons Learned

- Objects should be validated before accessing their properties.
- `null` and `undefined` can cause runtime errors when accessed without proper checks.
- Defensive programming makes applications more reliable.
- Default values provide a controlled response when optional data is missing.

**Final Status:** Fixed – null checking and default-value handling added.

---

## Bug Report – bug4.js

**File Name:** `bug4.js`  
**Programming Language:** JavaScript  
**Bug Type:** Off-by-One Error

### 1. Bug Summary

The `calculateTotal()` function used an incorrect loop condition. The loop continued while the index was less than or equal to the array's length, causing it to access an element outside the valid array boundaries.

### 2. Root Cause

JavaScript arrays use zero-based indexing. For an array containing `n` elements, valid indexes range from `0` to `n - 1`. The original condition `i <= numbers.length` allowed the loop to access `numbers[numbers.length]`, which is `undefined`.

Adding this undefined value to the total resulted in `NaN` (Not-a-Number).

**Original code:**
```javascript
function calculateTotal(numbers) {
    let total = 0;

    for (let i = 0; i <= numbers.length; i++) {
        total += numbers[i];
    }

    return total;
}
```

### 3. Resolution

**AI-generated suggestion:**
- Replace the `<=` operator with `<` in the loop condition.
- Stop the loop before reaching the array's length.

**Manual improvements:**
- Kept the loop structure simple and readable.
- Verified that the corrected condition iterates only over valid array indexes.

**Corrected code:**
```javascript
function calculateTotal(numbers) {
    let total = 0;

    for (let i = 0; i < numbers.length; i++) {
        total += numbers[i];
    }

    return total;
}

const values = [10, 20, 30, 40];
const result = calculateTotal(values);

console.log("Total:", result);
```

### 4. Lessons Learned

- Array indexes start at zero in JavaScript.
- The last valid index is always `array.length - 1`.
- Using `<` instead of `<=` is essential when iterating through an array by index.
- Testing empty arrays and arrays with a single element can help identify boundary-related errors.
- Understanding the difference between an array's length and its last index prevents off-by-one errors.

**Final Status:** Fixed – loop boundary condition corrected.

---

## Bug Report – bug5.c

**File Name:** `bug5.c`  
**Programming Language:** C  
**Bug Type:** Logical Error / Incorrect String Comparison

### 1. Bug Summary

The login validation code compared two character arrays using the equality operator (`==`). In C, this compares memory addresses rather than the actual character sequences stored in the arrays. Therefore, two strings containing identical text could incorrectly be treated as different.

### 2. Root Cause

The original implementation used pointer comparison instead of string-content comparison.

**Original code:**
```c
if (entered_username == correct_username)
{
    printf("Login successful!\n");
}
```

In C, strings are represented as null-terminated character arrays. The `==` operator does not compare their contents. The standard library function `strcmp()` should be used instead.

### 3. Resolution

**AI-generated suggestion:**
- Include the `<string.h>` header.
- Use `strcmp()` to compare the contents of the two strings.
- Check whether the function returns `0`, which indicates that the strings are equal.

**Manual improvements:**
- Added the required standard library header.
- Used `strcmp(entered_username, correct_username) == 0`.
- Kept the login success and failure messages clear.
- Preserved the program's original structure.

**Corrected code:**
```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char correct_username[] = "admin";
    char entered_username[] = "admin";

    if (strcmp(entered_username, correct_username) == 0)
    {
        printf("Login successful!\n");
    }
    else
    {
        printf("Incorrect username!\n");
    }

    return 0;
}
```

### 4. Lessons Learned

- C string variables are character arrays or pointers, not directly comparable string objects.
- The `==` operator compares addresses when used with pointers.
- `strcmp()` is the appropriate standard library function for comparing string contents.
- Required header files must be included when using standard library functions.
- Understanding pointers and memory addresses is essential for writing correct C programs.

**Final Status:** Fixed – string comparison corrected using `strcmp()`.

---

## Overall Conclusion

The debugging process identified and resolved five different issues across Python, JavaScript, and C.

The main findings were:

1. **Syntax errors** can prevent a program from starting and should be addressed before testing its logic.
2. **Logical errors** can produce incorrect results even when the program executes successfully.
3. **Runtime errors** can occur when programs make assumptions about missing or invalid data.
4. **Boundary errors** require careful attention to indexing and loop conditions.
5. **Language-specific behavior**, such as C pointer comparison, must be understood to avoid incorrect implementations.

AI assistance was useful for identifying root causes and suggesting initial corrections. Manual improvements focused on input validation, edge-case handling, code readability, and preserving the intended functionality.

This process demonstrated that AI-generated fixes should always be reviewed and validated rather than accepted without verification.

**Overall Result:** All five bugs have documented root causes, resolutions, and lessons learned.