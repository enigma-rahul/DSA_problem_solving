// Given two non-negative integers num1 and num2 represented as strings, 
// return the product of num1 and num2, also represented as a string.

// Note: You must not use any built-in BigInteger library or convert the inputs to integer directly.

// Example 1:
// Input: num1 = "2", num2 = "3"
// Output: "6"

// Example 2:
// Input: num1 = "123", num2 = "456"
// Output: "56088"
 
// Constraints:
// 1 <= num1.length, num2.length <= 200
// num1 and num2 consist of digits only.
// Both num1 and num2 do not contain any leading zero, except the number 0 itself.

// Question Link: https://leetcode.com/problems/multiply-strings


class Solution {
public:
    string multiply(string nums1, string nums2) {
        if (nums1[0] == '0' || nums2[0] == '0')
            return "0";
        int n = nums1.length();
        int m = nums2.length();
        vector<int> product(n + m, 0);
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                product[i + j +1] +=(nums1[i] -'0')*(nums2[j]-'0');
                product[i+j] += product[i+j+1]/10;
                product[i + j +1] %= 10;
            }
        }
        int i=0;
// Removing starting Zero is important to give the string with a non -zero starting
        while(product[i] == 0) i++;
        string ans = "";
        while(i<product.size()){
            ans.push_back(product[i]+'0');
            i++;
        }
        return ans;
    }
};
