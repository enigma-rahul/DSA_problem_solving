

// You are given an integer array nums.
// Return the third distinct maximum number in this array. If the third maximum does not exist, return the maximum number.

// Example 1:

// Input: nums = [3,2,1]
// Output: 1
// Explanation:
// The first distinct maximum is 3.
// The second distinct maximum is 2.
// The third distinct maximum is 1.

// Question link : https://leetcode.com/problems/third-maximum-number


class Solution {
public:
    int thirdMax(vector<int>& nums) {
       long long firstMax = LLONG_MIN;
       long long  secondMax = LLONG_MIN;
       long long  thirdMax = LLONG_MIN;
        for (int i = 0; i < nums.size(); i++) {
            if(nums[i]>firstMax && nums[i]!=firstMax){
                thirdMax = secondMax;    
                secondMax = firstMax;
                firstMax = nums[i];
            }
            else if (nums[i]>secondMax && firstMax > nums[i]){
                thirdMax = secondMax;
                secondMax = nums[i];
            }
            else if (nums[i]>thirdMax &&  secondMax > nums[i]){
                thirdMax = nums[i];
            }
            else continue;   
        }
    if(thirdMax == LLONG_MIN)
       return firstMax;

    return thirdMax;    
    }
};
