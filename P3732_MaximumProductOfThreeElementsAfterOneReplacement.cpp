/* 
Problem ID : 3732 

Problem : Maximum Product of Three Elements After One Replacement

Statement : You are given an integer array nums.

You must replace exactly one element in the array with any integer value in the range [-105, 105] (inclusive).

After performing this single replacement, determine the maximum possible product of any three 
elements at distinct indices from the modified array.

Return an integer denoting the maximum product achievable.
*/

/* Problem Link
https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/description/?envType=daily-question&envId=2026-12-12
*/

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a=0,b=0;
        for(int x : nums) {
            x=abs(x);
            if(x>a) {
                b=a;
                a=x;
            } 
            else if(x>b) {
                b=x;
            }
        }
        return a*b*100000;
    }
};