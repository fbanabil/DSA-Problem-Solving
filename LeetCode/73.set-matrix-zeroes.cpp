/*
 * @lc app=leetcode id=73 lang=cpp
 *
 * [73] Set Matrix Zeroes
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    void setZeroes(vector<vector<int>>& mat) {
        set<ll> row,col;
        for(ll i=0;i<mat.size();i++)
        {
            for(ll j=0;j<mat[i].size();j++)
            {
                if(!mat[i][j]) 
                {
                    row.insert(i);
                    col.insert(j);
                }
            }
        }

        for(ll i=0;i<mat.size();i++)
        {
            for(ll j=0;j<mat[i].size();j++)
            {
                if(row.count(i) || col.count(j)) mat[i][j]=0; 
            }

        }
    }
};
// @lc code=end

