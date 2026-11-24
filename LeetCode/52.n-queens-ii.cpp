/*
 * @lc app=leetcode id=52 lang=cpp
 *
 * [52] N-Queens II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    static constexpr int directions[8][2]={{1,0},{0,1},{-1,0},{0,-1},{1,1},{1,-1},{-1,1},{-1,-1}};

    void blockAll(vector<vector<int>>& blc, int i, int j) 
    {
        int n=blc.size();
        blc[i][j]++;
        for(const auto& k:directions) 
        {
            int p=i+k[0], q=j+k[1];
            while(p>=0 && p<n && q>=0 && q<n) 
            {
                blc[p][q]++;
                p+=k[0];
                q+=k[1];
            }
        }
    }

    void unBlockAll(vector<vector<int>>& blc, int i, int j) 
    {
        int n= blc.size();
        blc[i][j]--;
        for(const auto& k:directions) 
        {
            int p=i+k[0], q=j+k[1];
            while(p>=0 && p<n && q>=0 && q<n) 
            {
                blc[p][q]--;
                p+=k[0];
                q+=k[1];
            }
        }
    }

    void tryPlace(vector<vector<int>>& blc, int i, int& ans) 
    {
        int n=blc.size();
        if(i==n) 
        {
            ans++;
            return;
        }

        for(int p=0;p<n;p++) 
        {
            if(blc[i][p]==0) 
            {
                blockAll(blc,i,p);
                tryPlace(blc,i+1,ans);
                unBlockAll(blc,i,p);
            }
        }
    }

public:
    int totalNQueens(int n) {
        vector<vector<int>> blocked(n,vector<int>(n,0));
        int ans=0;
        tryPlace(blocked,0,ans);
        return ans;
    }
};
// @lc code=end

