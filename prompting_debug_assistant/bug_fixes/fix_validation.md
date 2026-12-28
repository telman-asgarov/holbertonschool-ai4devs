# Fix Validation Report

All five AI-suggested fixes were applied to separate files in the `bug_fixes/` directory and tested.

## Bug 1 – bug1_fixed.py

**Test 1: Normal input**

- **Command:** `python3 bug1_fixed.py`
- **Input:** `[10, 20, 30, 40]`
- **Expected Output:** `Average: 25.0`
- **Actual Output:**

```text
Average: 25.0
```

- **Status:** ✔ PASS

**Test 2: Empty list**

- **Input:** `[]`
- **Expected Output:** `0`
- **Actual Output:** `0`
- **Status:** ✔ PASS

**Final Result:** ✔ FIX VERIFIED. The missing colon was added, and the function correctly calculates the average and handles an empty list.

---

## Bug 2 – bug2_fixed.py

**Test 1: Normal discount**

- **Command:** `python3 bug2_fixed.py`
- **Input:** `price = 200, discount_percent = 10`
- **Expected Output:** `Final price: 180.0`
- **Actual Output:**

```text
Final price: 180.0
```

- **Status:** ✔ PASS

**Test 2: Full discount**

- **Input:** `price = 200, discount_percent = 100`
- **Expected Output:** `0.0`
- **Actual Output:** `0.0`
- **Status:** ✔ PASS

**Test 3: Invalid discount**

- **Input:** `price = 200, discount_percent = 110`
- **Expected Output:** `None`
- **Actual Output:** `None`
- **Status:** ✔ PASS

**Final Result:** ✔ FIX VERIFIED. The discount amount is now calculated as a percentage of the original price.

---

## Bug 3 – bug3_fixed.js

**Test 1: Valid user**

- **Command:** `node bug3_fixed.js`
- **Input:** `{ name: "Telman" }`
- **Expected Output:** `Welcome, TELMAN`
- **Actual Output:**

```text
Welcome, TELMAN
```

- **Status:** ✔ PASS

**Test 2: Null user**

- **Input:** `null`
- **Expected Output:** `Welcome, Guest`
- **Actual Output:**

```text
Welcome, Guest
```

- **Status:** ✔ PASS

**Final Result:** ✔ FIX VERIFIED. The function now handles both valid user objects and null values without throwing a TypeError.

---

## Bug 4 – bug4_fixed.js

**Test 1: Normal array**

- **Command:** `node bug4_fixed.js`
- **Input:** `[10, 20, 30, 40]`
- **Expected Output:** `Total: 100`
- **Actual Output:**

```text
Total: 100
```

- **Status:** ✔ PASS

**Test 2: Empty array**

- **Input:** `[]`
- **Expected Output:** `0`
- **Actual Output:** `0`
- **Status:** ✔ PASS

**Final Result:** ✔ FIX VERIFIED. The loop now uses the correct boundary condition and does not access an invalid array index.

---

## Bug 5 – bug5_fixed.c

**Test 1: Matching usernames**

- **Command:** `gcc bug5_fixed.c -o bug5_fixed && ./bug5_fixed`
- **Input:** `entered_username = "admin"`
- **Expected Output:** `Login successful!`
- **Actual Output:**

```text
Login successful!
```

- **Status:** ✔ PASS

**Test 2: Different usernames**

- **Input:** `entered_username = "user"`
- **Expected Output:** `Incorrect username!`
- **Actual Output:** `Incorrect username!`
- **Status:** ✔ PASS

**Final Result:** ✔ FIX VERIFIED. The `strcmp()` function correctly compares string contents instead of memory addresses.

---

## Manual Tweaks

No additional manual changes were required beyond the AI-suggested fixes.

## Overall Validation Summary

| Bug | Language | Fix Status |
|---|---|---|
| Bug 1 | Python | ✔ PASS |
| Bug 2 | Python | ✔ PASS |
| Bug 3 | JavaScript | ✔ PASS |
| Bug 4 | JavaScript | ✔ PASS |
| Bug 5 | C | ✔ PASS |

**Overall Result:** All five bugs have been fixed and their intended test cases have been validated successfully.