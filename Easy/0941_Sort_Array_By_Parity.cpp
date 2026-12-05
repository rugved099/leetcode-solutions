/*
 * Problem: Sort Array By Parity
 * Problem ID: 941
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 20.6 MB
 * Synced From: LeetCode
 * Date: 2026-12-05
 */

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0,j=0;
        while(j<nums.size()){
            if(nums[j]%2==0){
            swap(nums[i],nums[j]);
                i++;

            }
            j++;
        }
         return nums;
    }
};