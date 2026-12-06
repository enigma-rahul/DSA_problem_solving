//26. Remove Duplicates from Sorted Array

//You are given an integer array nums sorted in non-decreasing order. Let k be the number of distinct elements in nums.

//Your task is to:

//Modify nums in-place so that its first k elements contain each distinct value exactly once, 
//in sorted order.
//Return k.
//Only the first k elements of nums are checked. 
//The remaining elements can have any value, and 
//you do not need to change the length of the array.

// LINK OF QUESTION : https://leetcode.com/problems/remove-duplicates-from-sorted-array/




class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
    int k=0;
    for(int j=1; j<nums.size() ; j++){
        if (nums[k]!=nums[j]){
            nums[k+1]=nums[j];
            k++;
        }
    }
    return k+1;
    }
};
