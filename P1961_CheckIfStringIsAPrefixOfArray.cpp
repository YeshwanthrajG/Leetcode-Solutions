/* 
Problem ID : 1961 

Problem : Check If String Is a Prefix of Array

Statement : Given a string s and an array of strings words, determine whether s is a prefix string of words.

A string s is a prefix string of words if s can be made by concatenating the first k strings in words 
for some positive k no larger than words.length.

Return true if s is a prefix string of words, or false otherwise.
*/

/* Problem Link
https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/?envType=daily-question&envId=2026-12-19
*/

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(auto &word: words){
            if(s.compare(i, word.size(), word)!=0) return false;
            i+=word.size();
            if(i==s.size()) return true;
        }
        return false;
    }
};
