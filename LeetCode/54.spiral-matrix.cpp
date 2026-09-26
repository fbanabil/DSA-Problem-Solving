/*
 * @lc app=leetcode id=54 lang=cpp
 *
 * [54] Spiral Matrix
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
vector<vector<bool>> vis = vector<vector<bool>>(11, vector<bool>(11, false));
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        ll m=matrix.size(),n=matrix[0].size();
        ll cn=m*n,i=0,j=0,state=0;
        vector<int> ans;
        while(cn--)
        {
            ans.push_back(matrix[i][j]);
            vis[i][j]=true;
            if(state==0)
            {
                if(j+1<n && vis[i][j+1]==false) j++;
                else
                {
                    state=1;i++;
                }

            }
            else if(state==1)
            {
                if(i+1<m && vis[i+1][j]==false) i++;
                else
                {
                    state=2;j--;
                }
            }
            else if(state==2 )
            {
                if(j-1>=0 && vis[i][j-1]==false) j--;
                else
                {
                    state=3;i--;
                }
            }
            else if(state==3)
            {
                if(i-1>=0 && vis[i-1][j]==false) i--;
                else
                {
                    state=0;j++;
                }
            }
        }
        return ans;
    }
};
// @lc code=end

