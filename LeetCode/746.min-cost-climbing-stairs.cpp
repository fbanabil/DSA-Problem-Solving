/*
 * @lc app=leetcode id=746 lang=cpp
 *
 * [746] Min Cost Climbing Stairs
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int mnc(vector<int> &cost,int n,vector<int> &dp,int pr)
    {
        if(pr>=n) return 0;
        if(dp[pr]!=-1) return dp[pr];
        dp[pr]=cost[pr]+min(mnc(cost,n,dp,pr+1),mnc(cost,n,dp,pr+2));
        return dp[pr];
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n+1,-1);
        return min(mnc(cost,n,dp,0),mnc(cost,n,dp,1));        
    }
};
// @lc code=end

