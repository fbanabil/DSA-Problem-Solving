/*
 * @lc app=leetcode id=188 lang=cpp
 *
 * [188] Best Time to Buy and Sell Stock IV
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    int dp[1001][101][2];

    int solve(int i,int k,int buy,vector<int>& prices)
    {
        if(i==prices.size() || k==0) return 0;
        if(dp[i][k][buy]!=-1) return dp[i][k][buy];

        int profit=0;
        if(buy)
        {
            int take=-prices[i]+solve(i+1,k,0,prices);
            int skip=solve(i+1,k,1,prices);
            profit=max(take,skip);
        }
        else
        {
            int take=prices[i]+solve(i+1,k-1,1,prices);
            int skip=solve(i+1,k,0,prices);
            profit=max(take,skip);
        }

        return dp[i][k][buy]=profit;
    }

public:
    int maxProfit(int k, vector<int>& prices) {
        memset(dp,-1,sizeof(dp));
        return solve(0,k,1,prices);
    }
};
// @lc code=end

