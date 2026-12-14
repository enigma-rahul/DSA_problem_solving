// Given two strings s and t of lengths m and n respectively, return the minimum window substring of s 
// such that every character in t (including duplicates) is included in the window. 
// If there is no such substring, return the empty string "".
// The testcases will be generated such that the answer is unique.

// Example 1:
// Input: s = "ADOBECODEBANC", t = "ABC"
// Output: "BANC"
// Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.

// Example 2:
// Input: s = "a", t = "a"
// Output: "a"
// Explanation: The entire string s is the minimum window.

// Example 3:
// Input: s = "a", t = "aa"
// Output: ""
// Explanation: Both 'a's from t must be included in the window.
// Since the largest window of s only has one 'a', return empty string.

// Constraints:
// m == s.length
// n == t.length
// 1 <= m, n <= 105
// s and t consist of uppercase and lowercase English letters.

//Question Link :https://leetcode.com/problems/minimum-window-substring

class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> map;
        for(char c : t){
            map[c]++;
        }
        int count = t.length() , minlen = INT_MAX;
        string minstr = "";
        int left = 0;
        int start = 0; // it is used to track the initiall index of subtring 
        for(int right = 0; right<s.length(); right++){
            char ch = s[right];
            if(map.contains(ch)){
                if(map[ch] > 0) count--;        // right decrease the count when character  already present means t string stores that character
                map[ch]--;
            }
            while(count == 0){                      // count is zero means it is required string 
                if(right - left + 1 < minlen ){
                    minlen = right - left + 1;
                    start = left;
                }
            char leftchar = s[left];        // left pointer shrinking the window and increase the counter when char in t have a 
            if(map.contains(leftchar)){      // more than 0 frequency in s string 
                map[leftchar]++;
                if(map[leftchar] > 0) count++;
            }
            left++;
            }
        }
        if (minlen == INT_MAX) {
            return "";
        } 
        else {
            return s.substr(start, minlen);
        }
    }
};
