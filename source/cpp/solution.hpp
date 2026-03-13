#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        /*
        🔍 Find the Longest Common Prefix (LCP) among a vector of strings.

        Approach: Iteratively shrink the prefix from the first string
        until all strings start with it.

        Time Complexity: ⏱️ O(S)
            S = total number of characters across all strings
        Space Complexity: 🧠 O(1)
            Only stores the prefix and loop variables.
        */

        // ✏️ Initialize the prefix as empty
        string longest_Common_Prefix = "";
        
        // 🏁 Check if input vector is non-empty
        if(strs.size()) {
            // 🌟 Start with the first string as initial prefix
            longest_Common_Prefix = strs[0];

            // 🔁 Iterate through the remaining strings
            for(int string_Index = 1; string_Index < strs.size(); ++string_Index) {
                // ✂️ Shrink the prefix until it matches the start of the current string
                while(strs[string_Index].find(longest_Common_Prefix) != 0) {
                    longest_Common_Prefix = longest_Common_Prefix.substr(
                        0, longest_Common_Prefix.length() - 1
                    ); // Remove last character
                    // ❌ If prefix becomes empty, no common prefix exists
                    if(longest_Common_Prefix.empty()) {
                        longest_Common_Prefix = "";
                        break;
                    }
                }

                // 🛑 Stop early if no common prefix left
                if(longest_Common_Prefix == "") break;
            }
        }

        // 🎉 Return the final longest common prefix
        return longest_Common_Prefix;
    }
};

#endif