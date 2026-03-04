# [📝 Problem: Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/?envType=study-plan-v2&envId=top-interview-150)

You are given an array of strings, for example: **`["flower","flow","flight"]`**

Your task is to **find the longest prefix** that is **common to all strings**.

#### 🌟 What is a Prefix?

A **prefix** is the beginning part of a string.
- Example: `"fl"` is a prefix of `"flower"`
- `"f"` is also a prefix of `"flower"`
- `"flo"` is also a prefix, and so on

Basically, it’s any substring **starting from the first character**.

### 🔍 What You Need to Do
1. Look at all the strings in the array.
2. Start from the first character and see if it’s the same in all strings.
3. Keep moving forward character by character as long as **all strings match**.
4. The substring from the start until the last matching character is your **longest common prefix**.
5. If **no characters match at the start**, return an empty string ``.

### 📘 Examples
- **Example 1:**
    ```
    Input: ["flower","flow","flight"]
    Output: "fl"
    ```
    - Step 1: Compare first character of all strings → `"f"` ✅
    - Step 2: Compare second character → `"l"` ✅
    - Step 3: Third character → `"o"` vs `"i"` ❌ mismatch
    - Stop here → common prefix = `"fl"`

- **Example 2:**
    ```
    Input: ["dog","racecar","car"]
    Output: ""
    ```
    - Step 1: Compare first character of all strings → `"d"` vs `"r"` ❌ mismatch
    - No common prefix → return `""`

### ⚠️ Constraints
- **`1 ≤ number of strings ≤ 200`**
- **`0 ≤ length of each string ≤ 200`**
- Strings contain only lowercase English letters
- Strings may be empty

### 🧠 Key Idea
- Compare strings **character by character** from the start.
- Stop when a mismatch occurs or when any string ends.
- Return what matched so far.

### ✅ Important Notes
- If the array has only one string, that string itself is the prefix.
- If any string is empty, the **common prefix is empty**.
- Works well even if strings have **different lengths**.

---