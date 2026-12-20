#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        // Return empty string if the input vector is empty
        if (strs.empty()) {
            return "";
        }
        
        // Sort the strings lexicographically
        std::sort(strs.begin(), strs.end());
        
        // Only compare the first and the last string
        std::string first = strs.front();
        std::string last = strs.back();
        std::string result = "";
        
        // Find the matching characters between first and last
        for (int i = 0; i < std::min(first.size(), last.size()); i++) {
            if (first[i] != last[i]) {
                break;
            }
            result += first[i];
        }
        
        return result;
    }
};