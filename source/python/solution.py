from typing import List

class pySolution:
    def py_longestCommonPrefix(self, strs: List[str]) -> str:
        """
        🐍 Find the Longest Common Prefix (LCP) among a list of strings.

        Steps:
        1️⃣ Iterate character by character in the first string.
        2️⃣ Compare the current character with the same position in all other strings.
        3️⃣ Stop when a mismatch is found or any string ends.
        4️⃣ Return the accumulated prefix.
        """

        # ✨ Initialize the result string to hold the common prefix
        longest_Common_Prefix: str = ''

        # 📏 Total number of strings
        total_Strings: int = len(strs)

        # 🔑 Length of the first string, used as the reference for comparison
        first_String_Length: int = len(strs[0])

        # 🔁 Iterate through each character of the first string
        for char_Index in range(first_String_Length):

            # ✅ Assume the current character exists in all strings
            matches_All: bool = True

            # 🔍 Check the current character against all other strings
            for string_Index in range(1, total_Strings):
                # ❌ Mismatch or string shorter than current index
                if (char_Index >= len(strs[string_Index]) or 
                    strs[0][char_Index] != strs[string_Index][char_Index]):
                    matches_All = False
                    break  # Stop checking further if mismatch found
            
            # 🛑 If the current character does not match in all strings, stop iteration
            if not matches_All: break

            # ➕ Append the matching character to the result prefix
            longest_Common_Prefix += strs[0][char_Index]

        # 🎯 Return the final longest common prefix
        return longest_Common_Prefix