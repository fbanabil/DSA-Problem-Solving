/*
 * @lc app=leetcode id=70 lang=cpp
 *
 * [70] Climbing Stairs
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
    
    int st(int n,vector<int> &dp)
    {
        if(n==1) return 1;
        if(n==2) return 2;
        if(dp[n]==-1) dp[n]=st(n-1,dp)+st(n-2,dp);
        return dp[n];
    }

public:
    int climbStairs(int n) {
        vector<int> dp(46,-1);    
        return st(n,dp);
    }
};
// @lc code=end

