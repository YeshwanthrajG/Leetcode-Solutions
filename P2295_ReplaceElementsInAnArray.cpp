/* 
Problem ID : 2295 

Problem : Replace Elements in an Array

Statement : You are given a 0-indexed array nums that consists of n distinct positive integers. 
Apply m operations to this array, where in the ith operation you replace the number operations[i][0] 
with operations[i][1].

It is guaranteed that in the ith operation:

operations[i][0] exists in nums.
operations[i][1] does not exist in nums.
Return the array obtained after applying all the operations.
*/

/* Problem Link
https://leetcode.com/problems/replace-elements-in-an-array/description/?envType=daily-question&envId=2026-12-10
*/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> map;
        for(auto x:operations | views::reverse){
            auto it=map.find(x[1]);
            int end=(it==map.end())?x[1]:it->second;
            map[x[0]]=end;
        }
        for(int& i:nums){
            if(auto it=map.find(i); it!=map.end()){
                i=it->second;
            }
        }
        return nums;
    }
};