// A distinct string is a string that is present only once in an array.

// Given an array of strings arr, and an integer k, return the kth distinct string present in arr.
// If there are fewer than k distinct strings, return an empty string "".
// Note that the strings are considered in the order in which they appear in the array.

// Example 1:
// Input: arr = ["d","b","c","b","c","a"], k = 2
// Output: "a"
// Explanation:
// The only distinct strings in arr are "d" and "a".
// "d" appears 1st, so it is the 1st distinct string.
// "a" appears 2nd, so it is the 2nd distinct string.
// Since k == 2, "a" is returned. 

// Example 2:
// Input: arr = ["aaa","aa","a"], k = 1
// Output: "aaa"
// Explanation:
// All strings in arr are distinct, so the 1st string "aaa" is returned.

// Question Link : https://leetcode.com/problems/kth-distinct-string-in-an-array



class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
// remember for unique you have to map each string.
        for(int i =0; i<arr.size(); i++){
            mp[arr[i]]++;
        }
        string ans = "";
        int count = 0;
        for (int i =0; i<arr.size(); i++) {
            if (mp[arr[i]] == 1) {
                ans = arr[i];
                count++;
            }
            if (count == k) {
                return ans;
            }
        }
        return "";
    }
};
