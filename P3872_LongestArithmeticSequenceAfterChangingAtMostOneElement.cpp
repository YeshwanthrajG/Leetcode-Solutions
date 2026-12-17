/* 
Problem ID : 3872 

Problem : Longest Arithmetic Sequence After Changing At Most One Element

Statement : You are given an integer array nums.

A subarray is arithmetic if the difference between consecutive elements in the subarray is constant.

You can replace at most one element in nums with any integer. Then, you select an arithmetic subarray 
from nums.

Return an integer denoting the maximum length of the arithmetic subarray you can select.
*/

/* Problem Link
https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/description/?envType=daily-question&envId=2026-12-17
*/

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=3) return n;
        vector<int> left(n,2), right(n,2);
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]){
                left[i]=left[i-1]+1;
            }
        }
        for(int i=n-3;i>=0;i--){
            if(nums[i+1]-nums[i]==nums[i+2]-nums[i+1]) right[i]=right[i+1]+1;
        }
        int res=2;
        for(int i=0;i<n;i++){
            res=max({res, left[i], right[i]});
            if(i<n-1) res=max(res, left[i]+1);
            if(i>0) res=max(res, right[i]+1);        
        }
        for(int i=1;i<n-1;i++){
            long long diff= (long long)nums[i+1] - nums[i-1];
            if (diff% 2 == 0) {
                int d = diff/ 2;
                int curr = 1; 
                if (i >= 2 && nums[i-1] - nums[i-2] == d) 
                    curr += left[i-1];
                else curr += 1; 
                if (i <= n - 3 && nums[i+2] - nums[i+1] == d) 
                    curr += right[i+1];
                else curr += 1;
                res = max(res, curr);
            }
        }
        // res=max(res, right[1]+1);
        // res=max(res, left[n-2]+1);
        return min(n, res);
    }
};