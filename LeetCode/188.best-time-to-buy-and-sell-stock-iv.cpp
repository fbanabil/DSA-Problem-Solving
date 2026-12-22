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
    int maxProfit(int k, vector<int>& prices, vector<vector<vector<int>>>& dp, int in=0, int prCount=1, int held=0)
    {
        int n=prices.size();
        if(prCount>k || in>=n) return 0;
        if(dp[in][prCount][held]!=-1) return dp[in][prCount][held];

        int ret=maxProfit(k,prices,dp,in+1,prCount,held);

        if(held==0)
        {
            ret=max(ret,-prices[in]+maxProfit(k,prices,dp,in+1,prCount,1));
        }
        else
        {
            ret=max(ret,prices[in]+maxProfit(k,prices,dp,in+1,prCount+1,0));
        }

        return dp[in][prCount][held]=ret;
    }

public:
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        if(n==0 || k==0) return 0;

        if(k>=n/2)
        {
            int ret=0;
            for(int i=1;i<n;i++)
            {
                if(prices[i]>prices[i-1]) ret+=prices[i]-prices[i-1];
            }
            return ret;
        }

        vector<vector<vector<int>>> dp(n,vector<vector<int>>(k+1,vector<int>(2,-1)));
        return maxProfit(k,prices,dp);
    }
};
// @lc code=end

