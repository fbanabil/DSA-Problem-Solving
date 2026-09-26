/*
 * @lc app=leetcode id=198 lang=cpp
 *
 * [198] House Robber
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int mx(int pr,int &tot,vector<int> &num,vector<int> &dp)
    {
        if(dp[pr]!=-1) return dp[pr];
        int avail=tot-1-pr;
        if(avail==0) return num[pr];
        if(avail==1) return max(num[pr],num[pr+1]);
        dp[pr]=max(num[pr]+mx(pr+2,tot,num,dp),mx(pr+1,tot,num,dp));
        return dp[pr];
    }

public:
    int rob(vector<int>& nums) {
        vector<int> dp(101,-1);
        int n=nums.size();
        return mx(0,n,nums,dp);
    }
};
// @lc code=end

