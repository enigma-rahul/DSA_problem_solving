// Given a signed 32-bit integer x, return x with its digits reversed.
// If reversing x causes the value to go outside the signed 32-bit integer range [-231, 231 - 1], 
// then return 0.
// Assume the environment does not allow you to store 64-bit integers (signed or unsigned).

// Example 1:
// Input:
// int x = 123;
// Output: 321

// Example 2:
// Input:
// int x = -123;
// Output: -321
// Link Question : https://leetcode.com/problems/reverse-integer



class Solution {
public:
    int reverse(int x) {
        bool neg = false;
        if(x < 0) neg = true;
        long long result=0,rem,num;
        num =x;
        num = abs(num);
        while(num!=0){
            rem = num%10;
            result = result*10 + rem;
            num/=10;
        }
        if(result > pow(2,31)-1 || result< pow(-2,31)) return 0;
        result = static_cast<int>(result);
        if(neg == true) result = result*(-1);
        
        return result;
    }
};
