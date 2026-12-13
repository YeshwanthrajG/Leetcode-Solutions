/* 
Problem ID : 1844 

Problem : Replace All Digits with Characters

Statement : You are given a 0-indexed string s that has lowercase English letters in its even indices and digits in its odd indices.

You must perform an operation shift(c, x), where c is a character and x is a digit, that returns the xth character after c.

For example, shift('a', 5) = 'f' and shift('x', 0) = 'x'.
For every odd index i, you want to replace the digit s[i] with the result of the shift(s[i-1], s[i]) operation.

Return s after replacing all digits. It is guaranteed that shift(s[i-1], s[i]) will never exceed 'z'.

Note that shift(c, x) is not a preloaded function, but an operation to be implemented as part of the solution.
*/

/* Problem Link
https://leetcode.com/problems/replace-all-digits-with-characters/description/?envType=daily-question&envId=2026-12-13
*/

class Solution {
public:
    string shift(char a, char b){
        char c=a+(b-'0');
        return string(1, c);
    }

    string replaceDigits(string s) {
        int n=s.length();
        string res="";
        int i;
        for(i=1;i<n;i+=2){
            res+=s[i-1];
            res+=shift(s[i-1], s[i]);
        }
        if(i==n) res+=s[n-1];
        return res;
    }
};