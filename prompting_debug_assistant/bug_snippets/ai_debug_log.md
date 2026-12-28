# AI Debugging Log

## Bug 1 – bug1.py

**AI Diagnosis:** The function definition is missing a colon (`:`) at the end of the line. Python requires a colon after a function definition to indicate the beginning of the function body. Without it, the program raises a `SyntaxError`.

**Suggested Fix:**
```python
def calculate_average(numbers):
```

**Alternative Fixes Tested:** None. Adding the missing colon is the necessary fix.

**Result:** Fix works as expected. The program was tested successfully using `python3 bug1.py` and produced the expected output: `Average: 25.0`.

---

## Bug 2 – bug2.py

**AI Diagnosis:** The discount calculation is incorrect. The code divides the discount percentage by 100 but does not multiply it by the original price. As a result, it subtracts only 0.1 instead of 10% of the price.

**Suggested Fix:**
```python
discount_amount = price * discount_percent / 100
final_price = price - discount_amount
```

**Alternative Fixes Tested:**
```python
final_price = price * (1 - discount_percent / 100)
```

Both approaches were tested and produced the correct discounted price.

**Result:** Fix works as expected. Both implementations were tested using `python3 bug2.py` and produced `Final price: 180.0`.

---

## Bug 3 – bug3.js

**AI Diagnosis:** The function attempts to access the `name` property of a null object. JavaScript cannot access properties of `null`, resulting in a `TypeError`.

**Suggested Fix:**
```javascript
function getUserName(user) {
    if (!user) {
        return "Guest";
    }

    return user.name.toUpperCase();
}
```

**Alternative Fix:**
```javascript
function getUserName(user) {
    return user?.name?.toUpperCase() ?? "Guest";
}
```

Both approaches safely handle null values.

**Result:** Fix works as expected. Both implementations were tested using `node bug3.js`. The program successfully displayed `Welcome, TELMAN` and `Welcome, Guest` without throwing an error.

---

## Bug 4 – bug4.js

**AI Diagnosis:** The loop condition uses `<=` instead of