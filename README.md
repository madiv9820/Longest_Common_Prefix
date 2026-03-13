# 📝 Longest Common Prefix: Horizontal Scanning Approach

### Overview

The **Longest Common Prefix (LCP)** problem is to find the **longest string prefix** shared among a collection of strings. This approach is **iterative** and **greedy**, shrinking the prefix step by step until it matches all strings.

#### Key Idea:
- Start with the **first string** as the candidate prefix 🌟
- Compare this prefix with each string in the collection 🔁
- If a string **does not start** with the current prefix, shrink the prefix by removing its **last character** ✂️
- Repeat until:
    1. All strings start with the current prefix ✅
    2. Or the prefix becomes empty ❌

### Detailed Steps
1. **Initialization ✏️**
    - If the input list/array/vector is empty, return an empty string immediately
    - Otherwise, use the **first string** as the initial prefix

2. **Iterate Through Remaining Strings 🔁**
    - For each string in the collection:
        - Check if the string starts with the current prefix
        - If not, remove the last character of the prefix and repeat

3. **Early Exit 🛑**
    - If the prefix becomes empty at any point, stop immediately and return `""`
    - This ensures we do not perform unnecessary comparisons

4. **Return the Prefix 🎉**
    - After all strings are processed, the remaining prefix is the Longest Common Prefix

### Time Complexity ⏱️
- **Worst-case: `O(S)`**
    - **`S`** = total number of characters across all strings
    - Each character in the prefix may be compared multiple times while shrinking

- **Best-case: `O(N * M)`**
    - **`N`** = number of strings
    - **`M`** = length of the first string
    - Occurs when all strings share a long prefix or the prefix fails early

- **Explanation:**
    - Every mismatch can potentially remove one character from the prefix
    - Total comparisons are proportional to the sum of characters in all strings

### Space Complexity 🧠
- **`O(1)` extra space** (Python, C++, C)
    - Only a few variables (prefix, indices) are used
    - No additional arrays or dynamic structures required

- Note:
    - In C, if you want the returned prefix to be **independent of the original strings**, you may need to dynamically allocate memory (e.g., `malloc` or `calloc`)

### Advantages ✅
- Easy to implement and understand
- Works well with strings of **different lengths**
- Supports early exit if no common prefix exists
- Minimal memory usage

### Disadvantages ⚠️
- May perform **multiple character comparisons** in the worst case (e.g., when all strings share long prefixes)
- In C, care must be taken to manage memory correctly

### Multi-Language Notes 🐍⚙️

| **Language** | **Implementation Notes**                                                                                     |
| -------- | -------------------------------------------------------------------------------------------------------- |
| Python   | Strings are immutable → slicing is safe; no manual memory management required                            |
| C++      | Use `std::string` and `substr()`; simple and safe for dynamic strings                                    |
| C        | Strings are `char*`; may need `malloc` or `calloc` for independent prefix; careful with null terminators |

---