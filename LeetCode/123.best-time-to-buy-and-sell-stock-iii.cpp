/*
 * @lc app=leetcode id=123 lang=cpp
 *
 * [123] Best Time to Buy and Sell Stock III
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size(),ans=0,mx=0,mn=prices[0];
        int dp[n];
        memset(dp,0,sizeof(dp));

        for(int i=1;i<n;i++)
        {
            dp[i]=max(prices[i]-mn,mx);
            mx=max(mx,prices[i]-mn);
            mn=min(mn,prices[i]);
        }

        mx=prices[n-1];
        for(int i=n-2;i>0;i--)
        {
            
            ans=max(mx-prices[i]+dp[i-1],ans);
            mx=max(mx,prices[i]);
        }

        return max(ans,dp[n-1]);
    }
};
// @lc code=end

