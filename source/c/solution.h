#ifndef SOLUTION_H
#define SOLUTION_H

#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    /*
    🔍 Purpose:
    Find the Longest Common Prefix (LCP) among an array of C strings.

    Approach:
    Iteratively shrink the prefix from the first string
    until all strings start with it.

    Time Complexity: ⏱️ O(S)
        S = total number of characters across all strings
    Space Complexity: 🧠 O(1)
        Only stores the prefix pointer and loop variables.
    */

    // ✏️ Initialize prefix as an empty string
    char* longest_Common_Prefix = strsSize ? strs[0] : "";

    // 🏁 Check if input array is non-empty
    if(strsSize) {
        // 🔁 Iterate through the remaining strings
        for(int string_Index = 1; string_Index < strsSize; ++string_Index) {

            // ✂️ Shrink the prefix until it matches the start of the current string
            while(strstr(strs[string_Index], longest_Common_Prefix) != strs[string_Index]) {
                // Remove last character by replacing it with null terminator
                longest_Common_Prefix[strlen(longest_Common_Prefix) - 1] = '\0';

                // ❌ If prefix becomes empty, no common prefix exists
                if(!*longest_Common_Prefix) {
                    longest_Common_Prefix = "";
                    break;
                }
            }

            // 🛑 Stop early if no common prefix left
            if(longest_Common_Prefix[0] == '\0') break;
        }
    }

    // 🎉 Return the final longest common prefix
    return longest_Common_Prefix;
}

#endif