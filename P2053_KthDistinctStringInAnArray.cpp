/* 
Problem ID : 2053 

Problem : Kth Distinct String in an Array

Statement : A distinct string is a string that is present only once in an array.

Given an array of strings arr, and an integer k, return the kth distinct string present in arr. 
If there are fewer than k distinct strings, return an empty string "".

Note that the strings are considered in the order in which they appear in the array.
*/

/* Problem Link
https://leetcode.com/problems/kth-distinct-string-in-an-array/description/?envType=daily-question&envId=2026-12-30
*/

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> map;
        for(string s:arr){
            map[s]++;
        }
        for(string s:arr){
            if(map[s]==1){
                k--;
                if(k==0) return s;
            }
        }
        return "";
    }
};