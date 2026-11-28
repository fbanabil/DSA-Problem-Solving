/*
 * @lc app=leetcode id=136 lang=cpp
 *
 * [136] Single Number
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int i:nums) ans=ans^i;
        return ans;
    }
};
// @lc code=end

