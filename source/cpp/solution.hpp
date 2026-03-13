#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    // 🐍 Find the Longest Common Prefix (LCP) among a vector of strings
    // Steps:
    // 1️⃣ Iterate character by character of the first string
    // 2️⃣ Compare with the same position in all other strings
    // 3️⃣ Stop when a mismatch is found or any string ends
    // 4️⃣ Return the accumulated prefix
    string longestCommonPrefix(vector<string>& strs) {
        // ✨ Initialize result string
        string longest_Common_Prefix = "";

        // 📏 Total number of strings
        int total_Strings = strs.size();

        // 🔑 Length of the first string (reference string)
        int first_String_Length = strs[0].length();

        // 🔁 Iterate through each character of the first string
        for(int char_Index = 0; char_Index < first_String_Length; ++char_Index) {
            
            // ✅ Assume the current character matches all strings
            bool matches_All = true;

            // 🔍 Compare with the same character index in all other strings
            for(int string_Index = 1; string_Index < total_Strings; ++string_Index) {
                
                // ❌ Mismatch found or string too short
                if(char_Index >= strs[string_Index].length() || 
                   strs[0][char_Index] != strs[string_Index][char_Index]) {
                    matches_All = false;
                    break;  // Stop checking further if mismatch found
                }
            }

            // 🛑 If current character doesn't match all strings, stop iteration
            if(!matches_All) break;

            // ➕ Append the matching character to the prefix
            longest_Common_Prefix += strs[0][char_Index];
        }

        // 🎯 Return the final longest common prefix
        return longest_Common_Prefix;
    }
};

#endif