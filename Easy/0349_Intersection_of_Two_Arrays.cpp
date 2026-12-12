/*
 * Problem: Intersection of Two Arrays
 * Problem ID: 349
 * Difficulty: Easy
 * Language: C++
 * Runtime: 12 ms
 * Memory: 14.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-12
 */

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

        vector<int>result;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums1[i]==nums2[j]){
                    result.push_back(nums1[i]);
                }
            }
        }
        
       

        unordered_set<int> uniqueSet(result.begin(), result.end());
        
        return vector<int>(uniqueSet.begin(), uniqueSet.end());
    }
};