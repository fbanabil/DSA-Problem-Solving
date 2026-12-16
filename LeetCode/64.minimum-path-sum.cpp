/*
 * @lc app=leetcode id=64 lang=cpp
 *
 * [64] Minimum Path Sum
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    vector<pair<int,int>> directions={{-1,0},{0,-1}};
    int findMinSum(int i, int j,vector<vector<int>> &dp,vector<vector<int>>& grid)
    {
        if(i==0 && j==0) return grid[i][j];
        if(dp[i][j]>=0) return dp[i][j];
        int ret=INT_MAX;
        for(auto [p,q]:directions)
        {
            int newI=i+p,newJ=j+q;
            if(newI>=0 && newJ>=0)
            {
                if(dp[newI][newJ]>=0) ret=min(ret,grid[i][j]+dp[newI][newJ]);
                else ret=min(ret,grid[i][j]+findMinSum(newI,newJ,dp,grid));
            }
        }
        dp[i][j]=ret;
        return ret;
    }
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return findMinSum(n-1,m-1,dp,grid);
    }
};
// @lc code=end

