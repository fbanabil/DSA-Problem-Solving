/*
 * @lc app=leetcode id=221 lang=cpp
 *
 * [221] Maximal Square
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int n=matrix.size(),m=matrix[0].size(),ans=0;
        int dp[n+1][m+1];
        memset(dp,0,sizeof(dp));

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i==0 || j==0)
                {
                    if(matrix[i][j]=='1') 
                    {
                        dp[i][j]=1;
                        ans=max(ans,1);
                    }
                    continue;
                }
                if(matrix[i][j]=='1')
                {
                    bool b=true;
                    if(matrix[i-1][j]=='0' || matrix[i][j-1]=='0' || matrix[i-1][j-1]=='0') b=false;
                    if(!b) dp[i][j]=1;
                    else
                    {
                        dp[i][j]=min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]))+1;
                    }
                    ans=max(ans,dp[i][j]);
                }
            }
        }
        return ans*ans;
    }
};
// @lc code=end

