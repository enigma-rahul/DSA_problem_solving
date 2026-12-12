// Implement the myAtoi(string s) function, which converts a string to a 32-bit signed integer.

// The algorithm for myAtoi(string s) is as follows:
// Whitespace: Ignore any leading whitespace (" ").
  
// Signedness: Determine the sign by checking if the next character is '-' or '+', assuming positivity if neither present.

// Conversion: Read the integer by skipping leading zeros until a non-digit character 
// is encountered or the end of the string is reached. If no digits were read, then the result is 0.

// Rounding: If the integer is out of the 32-bit signed integer range [-231, 231 - 1],
// then round the integer to remain in the range. Specifically, integers less than -231 should be rounded to -231, 
// and integers greater than 231 - 1 should be rounded to 231 - 1.
// Return the integer as the final result.

// Note:​​​​​​​ You must not use any built-in library function that converts a string to a number 
// (for example, atoi, stoi, Integer.parseInt, int(), parseInt, Number()). Perform the conversion manually.

// Example 1:
// Input: s = "42"
// Output: 42

// Explanation:
// The underlined characters are what is read in and the caret is the current reader position.
// Step 1: "42" (no characters read because there is no leading whitespace)
// Step 2: "42" (no characters read because there is neither a '-' nor '+')
// Step 3: "42" ("42" is read in)

//Question Link : https://leetcode.com/problems/string-to-integer-atoi


class Solution {
public:
    int myAtoi(string s) {
        int n = s.length();
        
        int i = 0;
      // skipping whitespaces
        while(i<n && s[i] == ' '){
            i++;
        }
        int sign = 1; // sign check - is it positive or negative
        if(i <n && s[i] =='-'){
            sign = -1;
            i++;
        }
        else if(i<n && s[i] == '+'){
            i++;
        }
        long long res = 0;
        while(i<n && isdigit(s[i])){  // converting till digit is present otherwise return 0;
            res = res*10 + s[i] -'0';
          // checking is result is in range or not as mentioned in question.
            if(res*sign < INT_MIN){
                return INT_MIN; // rounding value which is less than -2^31 to 2^31
            }
            if(res*sign > INT_MAX){
                return INT_MAX; // rounding value which is more than 2^31 - 1 to 2^31 - 1
            }
            i++;
        }
        return sign*res;
    }
};
