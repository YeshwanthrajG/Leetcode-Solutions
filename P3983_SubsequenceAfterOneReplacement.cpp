/* 
Problem ID : 3983 

Problem : Subsequence After One Replacement

Statement : You are given two strings s and t consisting of lowercase English letters.

You may choose at most one index in s and replace the character at that index with any lowercase 
English letter.

Return true if it is possible to make s a subsequence of t; otherwise, return false.
*/

/* Problem Link
https://leetcode.com/problems/subsequence-after-one-replacement/description/?envType=daily-question&envId=2026-12-11
*/

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int x=0, y=0;
        for(char c:t){
            int next=y;
            if(y<n && c==s[y]) next=y+1;
            next=max(next, x+1);
            if(x<n && c==s[x]) x++;
            y=next;
        }
        return (y>=n);
    }
};