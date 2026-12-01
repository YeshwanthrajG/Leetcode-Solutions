/* 
Problem ID : 264 

Problem : Ugly Number II

Statement : An ugly number is a positive integer whose prime factors are limited to 2, 3, and 5.

Given an integer n, return the nth ugly number.
*/

/* Problem Link
https://leetcode.com/problems/ugly-number-ii/description/
*/

class Solution {
public:
    int nthUglyNumber(int n) {
        if(n<=0) return false;
        if(n==1) return true;
        vector<int> v(n);
        int d2=0, d3=0, d5=0;
        v[0]=1;
        for(int i=1;i<n;i++){
            v[i]=min(v[d2]*2, min(v[d3]*3, v[d5]*5));
            if(v[i]==v[d2]*2) d2++;
            if(v[i]==v[d3]*3) d3++;
            if(v[i]==v[d5]*5) d5++;
        }
        return v[n-1];
    }
};