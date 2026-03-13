#ifndef SOLUTION_H
#define SOLUTION_H

#include <string.h>   // For strlen
#include <stdbool.h>  // For bool type
#include <stdlib.h>   // For calloc, malloc, free

// 🐍 Find the Longest Common Prefix (LCP) among an array of C strings
// Steps:
// 1️⃣ Allocate memory for the result prefix
// 2️⃣ Iterate character by character of the first string
// 3️⃣ Compare each character with the same position in all other strings
// 4️⃣ Stop when a mismatch is found or a string ends
// 5️⃣ Return the accumulated prefix
char* longestCommonPrefix(char** strs, int strsSize) {
    // ✨ Allocate memory for the result prefix (arbitrary large size)
    char* longest_Common_Prefix = (char*) calloc(10000, sizeof(char));
    if(!longest_Common_Prefix) return NULL; // ❌ Check allocation success

    // 🔑 Index for result string
    int lcp_Index = 0;

    // 🔍 Length of the first string (reference)
    int first_String_Length = strlen(strs[0]);

    // 🔁 Iterate through each character of the first string
    for(int char_Index = 0; char_Index < first_String_Length; ++char_Index) {
        
        // ✅ Assume current character matches all strings
        bool matches_All = true;

        // 🔎 Compare with the same index in all other strings
        for(int string_Index = 1; string_Index < strsSize; ++string_Index) {
            // ❌ Stop if mismatch or string too short
            if(char_Index >= strlen(strs[string_Index]) || 
               strs[0][char_Index] != strs[string_Index][char_Index]) {
                matches_All = false;
                break;
            }
        }

        // 🛑 Stop iteration if character doesn't match all strings
        if(!matches_All) break;

        // ➕ Append matching character to the result
        longest_Common_Prefix[lcp_Index++] = strs[0][char_Index];
    }

    // 🎯 Null-terminate the C string
    longest_Common_Prefix[lcp_Index] = '\0';

    return longest_Common_Prefix;
}

#endif