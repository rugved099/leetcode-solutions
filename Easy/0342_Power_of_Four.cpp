/*
 * Problem: Power of Four
 * Problem ID: 342
 * Difficulty: Easy
 * Language: C++
 * Runtime: 2 ms
 * Memory: 7.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-09
 */

class Solution {
public:
    bool isPowerOfFour(int n) {
         if(n<=0){
            return false;
        }
        while(n%4==0){
            n/=4;
        }
        return n==1;
    }
};