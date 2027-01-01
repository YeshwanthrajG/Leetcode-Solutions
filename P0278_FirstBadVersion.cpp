/* 
Problem ID : 278 

Problem : You are a product manager and currently leading a team to develop a new product. 
Unfortunately, the latest version of your product fails the quality check. Since each version is 
developed based on the previous version, all the versions after a bad version are also bad.

Suppose you have n versions [1, 2, ..., n] and you want to find out the first bad one, which causes 
all the following ones to be bad.

You are given an API bool isBadVersion(version) which returns whether version is bad. Implement a 
function to find the first bad version. You should minimize the number of calls to the API.

Statement : Given an integer array nums, return the sum of divisors of the integers in that array that 
have exactly four divisors. If there is no such integer in the array, return 0.
*/

/* Problem Link
https://leetcode.com/problems/first-bad-version/description/?envType=daily-question&envId=2027-01-01
*/

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1, r=n;
        int first=n;
        while(l<=r){
            int i=(l+(r-l)/2);
            if(isBadVersion(i)) {
                first=i;
                r=i-1;
            }
            else l=i+1;
        }
        return first;
    }
};