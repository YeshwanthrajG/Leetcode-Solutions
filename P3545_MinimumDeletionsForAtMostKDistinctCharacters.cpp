/* 
Problem ID : 3545 

Problem : Minimum Deletions for At Most K Distinct Characters

Statement : You are given a string s consisting of lowercase English letters, and an integer k.

Your task is to delete some (possibly none) of the characters in the string so that the number of 
distinct characters in the resulting string is at most k.

Return the minimum number of deletions required to achieve this.
*/

/* Problem Link
https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/description/?envType=daily-question&envId=2026-12-22
*/

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for(char c:s){
            freq[c-'a']++;
        }
        vector<int> f;
        for (int x : freq)
            if (x > 0) f.push_back(x);
        sort(f.begin(), f.end());
        int remove = max(0, (int)f.size() - k);
        int tot = 0;
        for (int i = 0; i < remove; i++) tot += f[i];

        return tot;
    }
};