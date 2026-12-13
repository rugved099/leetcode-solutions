/*
 * Problem: Replace All Digits with Characters
 * Problem ID: 1954
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 8.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-13
 */

class Solution {
public:
    string replaceDigits(string s) {
    for(int i=0;i<s.size()-1;i++){
    if(s[i+1]>=0 && s[i+1]<='9'){
        s[i+1]=s[i]+(s[i+1]-'0');
    }
}
 
 return s;
    }
};