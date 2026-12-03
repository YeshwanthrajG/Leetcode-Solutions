/* 
Problem ID : 39 

Problem : Combination Sum

Statement : Given an array of distinct integers candidates and a target integer target, return a list 
of all unique combinations of candidates where the chosen numbers sum to target. You may return the 
combinations in any order.

The same number may be chosen from candidates an unlimited number of times. Two combinations are 
unique if the frequency of at least one of the chosen numbers is different.

The test cases are generated such that the number of unique combinations that sum up to target is 
less than 150 combinations for the given input.
*/

/* Problem Link
https://leetcode.com/problems/combination-sum/description/
*/

class Solution {
public:
    void sum(vector<int> &candidates, int target, vector<vector<int>> &res, vector<int> &temp, int i){
        if(target==0){
            res.push_back(temp);
            return;
        }
        while(i<candidates.size() && target>=candidates[i]){
            temp.push_back(candidates[i]);
            sum(candidates, target-candidates[i], res, temp, i);
            temp.pop_back();
            i++;
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        //your code goes here
        vector<vector<int>> res;
        vector<int> temp;
        unordered_set<int> set(candidates.begin(), candidates.end());
        candidates=vector<int>(set.begin(), set.end());
        sort(candidates.begin(), candidates.end());
        sum(candidates, target, res, temp, 0);
        return res;
    }
};