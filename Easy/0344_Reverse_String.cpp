/*
 * Problem: Reverse String
 * Problem ID: 344
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 27.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-08
 */

class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=s.size();
        for(int i=0;i<n/2;i++){
          swap(s[i],s[n-i-1]);

    
        }

      
    }

};