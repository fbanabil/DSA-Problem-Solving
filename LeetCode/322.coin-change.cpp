/*
 * @lc app=leetcode id=322 lang=cpp
 *
 * [322] Coin Change
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0) return 0;
        vector<long> dp(amount+1,amount+1);

        dp[0]=0;

        for(int i=0;i<=amount;i++)
        {
            for(auto j:coins)
            {
                if(j<=amount && i+j<=amount)
                {
                    dp[i+j]=min(dp[i]+1,dp[i+j]);
                }
            }
        }
        if(dp[amount]==amount+1) return -1;
        return dp[amount];
    }
};
// @lc code=end

