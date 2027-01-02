/* 
Problem ID : 1796 

Problem : Second Largest Digit in a String

Statement : Given an alphanumeric string s, return the second largest numerical digit that appears 
in s, or -1 if it does not exist.

An alphanumeric string is a string consisting of lowercase English letters and digits.
*/

/* Problem Link
https://leetcode.com/problems/second-largest-digit-in-a-string/description/?envType=daily-question&envId=2027-01-02
*/

class Solution {
public:
    int secondHighest(string s) {
        int first=-1, second=-1;
        for(char c:s){
            if(c>='0' and c<='9'){
                int num=(c-'0');
                if(num>first){
                    second=first;
                    first=num;
                }
                else if(num<first && num>second) second=num;
            }
        }
        return second;
    }
};