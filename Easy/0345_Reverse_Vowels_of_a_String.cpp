/*
 * Problem: Reverse Vowels of a String
 * Problem ID: 345
 * Difficulty: Easy
 * Language: C++
 * Runtime: 2 ms
 * Memory: 10.2 MB
 * Synced From: LeetCode
 * Date: 2026-12-10
 */

class Solution {
public:
bool isVowel(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

    string reverseVowels(string s) {
        int n=s.size();
        int i=0,j=n-1;

      while (i < j) {
            if (isVowel(s[i]) && isVowel(s[j])) {
                swap(s[i], s[j]);
                i++;
                j--;
            } else if (!isVowel(s[i])) {
                i++;
            } else {
                j--;
            }
        }
        return s;
    }
};