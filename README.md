# 📝 Longest Common Prefix:- Vertical Scanning Approach

### 📝 Purpose
The method **finds the longest common prefix (LCP) among a list of strings**.
- A **prefix** is the sequence of characters at the **start of a string**.
- The **longest common prefix** is the **longest sequence shared by all strings at the beginning**.

### ⚡ Step-by-Step Explanation
1. ***Initialize 🏁***
    - `longest_Common_Prefix` → `""` (empty string)
    - `total_Strings` → number of strings in the list
    - `first_String_Length` → length of the first string

2. **Iterate through characters of the first string 🔍**
    - For each character index `i`, assume it is common to all strings (`matches_All = True`).

3. **Compare with other strings 🧩**
    - For each string in the list:
        - If **the string is shorter** or the character does **not match**, set `matches_All = False` and **stop checking**.

4. **Update prefix ✏️**
    - If `matches_All` is `True`, add the character to `longest_Common_Prefix`
    - Otherwise, `break` — the common prefix ends here

5. **Return the result 🎉**
    - Returns the **longest common prefix** found among all strings

### 📊 Complexity Analysis
| **Metric**   | **Complexity**                                           | **Explanation**                                                                                             |
| -------- | ---------------------------------------------------- | ------------------------------------------------------------------------------------------------------- |
| ⏱️ Time  | O(S)                                                 | S = total number of characters across all strings. We compare each character at most once.              |
| 🧠 Space | O(1) (Python: O(L) if building string incrementally) | Only stores the prefix and loop indices. Python string concatenation may create new strings internally. |

### ✅ Key Notes
- Works for **any number of strings ≥ 1**
- Stops at **first mismatch** → very efficient 🔥
- Handles **different lengths**, **special characters**, and **numbers** 🆗

---