/* 
Problem ID : 2086 

Problem : Minimum Number of Food Buckets to Feed the Hamsters

Statement : You are given a 0-indexed string hamsters where hamsters[i] is either:

'H' indicating that there is a hamster at index i, or
'.' indicating that index i is empty.
You will add some number of food buckets at the empty indices in order to feed the hamsters. 
A hamster can be fed if there is at least one food bucket to its left or to its right. 
More formally, a hamster at index i can be fed if you place a food bucket at index i - 1 and/or 
at index i + 1.

Return the minimum number of food buckets you should place at empty indices to feed all the hamsters 
or -1 if it is impossible to feed all of them.
*/

/* Problem Link
https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/description/?envType=daily-question&envId=2026-12-07
*/

class Solution {
public:
    int minimumBuckets(string hamsters) {
        if(("H"+hamsters+"H").contains("HHH")) return -1;
        int p=0;
        for(auto i=hamsters.find("H.H"); i!=string::npos; i=hamsters.find("H.H", i+3)){
            p++;
        }
        return ranges::count(hamsters, 'H')-p;
    }
};