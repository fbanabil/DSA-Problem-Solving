/*
 * @lc app=leetcode id=1137 lang=cpp
 *
 * [1137] N-th Tribonacci Number
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int trib(int n,vector<int> &dp)
    {
        if(dp[n]!=-1) return dp[n];
        if(n==0) return 0;
        if(n==1 || n==2) return 1;
        dp[n]=trib(n-3,dp)+trib(n-2,dp)+trib(n-1,dp);
        return dp[n];
    }
public:
    int tribonacci(int n) {
        vector<int> dp(n+1,-1);
        return trib(n,dp);
    }
};
// @lc code=end

