from typing import List

class pySolution:
    def py_longestCommonPrefix(self, strs: List[str]) -> str:
        """
        🔍 Find the Longest Common Prefix (LCP) among a list of strings.
        
        Approach: Iteratively shrink the prefix from the first string
        until all strings start with it.

        Time Complexity: ⏱️ O(S)
            S = total number of characters across all strings
        Space Complexity: 🧠 O(1)
            Only stores the prefix and loop variables.
        """

        # ✏️ Initialize the prefix as empty
        longest_Common_Prefix: str = ''
        
        # 🏁 Check if input list is non-empty
        if len(strs):
            # 🌟 Start with the first string as initial prefix
            longest_Common_Prefix = strs[0]

            # 🔁 Iterate through the remaining strings
            for s in strs[1:]:
                # ✂️ Shrink the prefix until it matches the start of the current string
                while not s.startswith(longest_Common_Prefix):
                    longest_Common_Prefix = longest_Common_Prefix[:-1]  # Remove last character
                    # ❌ If prefix becomes empty, no common prefix exists
                    if not longest_Common_Prefix:
                        longest_Common_Prefix = ''
                        break

        # 🎉 Return the final longest common prefix
        return longest_Common_Prefix