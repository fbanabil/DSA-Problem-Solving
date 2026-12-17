/*
 * @lc app=leetcode id=63 lang=cpp
 *
 * [63] Unique Paths II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    vector<pair<int,int>> dirs={{0,1},{1,0}};
    int unpath(int i, int j, vector<vector<int>>& obstacleGrid,vector<vector<int>> &dp)
    {
        int n=obstacleGrid.size(),m=obstacleGrid[0].size();
        if(dp[i][j]!=-1) return dp[i][j];
        dp[i][j]=0;
        for(auto k:dirs)
        {
            int newI=i+k.first,newJ=j+k.second;
            if(newI<n && newJ<m)
            {
                if(dp[newI][newJ]==-1)
                {
                    if(!obstacleGrid[newI][newJ]) dp[i][j]+=unpath(newI,newJ,obstacleGrid,dp); 
                }
                else dp[i][j]+=dp[newI][newJ];
            }
        }
        return dp[i][j];
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n=obstacleGrid.size(),m=obstacleGrid[0].size();
        if(obstacleGrid[0][0]==1 || obstacleGrid[n-1][m-1]==1) return 0;
        vector<vector<int>> dp(n,vector<int>(m,-1));
        dp[n-1][m-1]=1;
        return unpath(0,0,obstacleGrid,dp);
    }
};
// @lc code=end

