/*
 * @lc app=leetcode id=120 lang=cpp
 *
 * [120] Triangle
 */

// @lc code=start
#include <vector>
#include <algorithm>
typedef long long ll;
int dp[201][50000],vis[201][50000];

class Solution {
public:
    int minimumTotal(std::vector<std::vector<int>>& v) {
        //memset(dp,-1,sizeof(dp));
        // memset(vis,0,sizeof(vis));
        for(ll i=0;i<v.size();i++)
        {
            for(ll j=0;j<v[i].size();j++) vis[i][j]=0;
        }
        int n = v.size();
        return f(v, 0, 0, n);
    }
private:
    int f(std::vector<std::vector<int>> &v, int i, int in, int n)
    {
        if (i == n - 1) return v[i][in];
        if(vis[i][in]) return dp[i][in];
        dp[i][in]=v[i][in] + std::min(f(v, i + 1, in, n), f(v, i + 1, in + 1, n));
        vis[i][in]=1;
        return dp[i][in]; 
    }
};


// @lc code=end

