/*
 * @lc app=leetcode id=463 lang=cpp
 *
 * [463] Island Perimeter
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int cnt=0,n=grid.size();
        for(int i=0;i<n;i++)
        {
            int m=grid[i].size();
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1)
                {
                    if(i==0) cnt++;
                    else cnt+=grid[i-1][j]==0?1:0;

                    if(i==n-1) cnt++;
                    else cnt+=grid[i+1][j]==0?1:0;

                    if(j==0) cnt++;
                    else cnt+=grid[i][j-1]==0?1:0;

                    if(j==m-1) cnt++;
                    else cnt+=grid[i][j+1]==0?1:0;
                }
            }
        }
        return cnt;
    }
};
// @lc code=end

