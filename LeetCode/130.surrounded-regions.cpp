/*
 * @lc app=leetcode id=130 lang=cpp
 *
 * [130] Surrounded Regions
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    void fix(int i, int j,vector<vector<char>>& board, vector<vector<bool>> &fixed)
    {
        fixed[i][j]=true;
        if(i-1>=0 && board[i-1][j]=='O' && fixed[i-1][j]==false) 
        {
            fix(i-1,j,board,fixed);
        }
        if(i+1<board.size() && board[i+1][j]=='O' && fixed[i+1][j]==false)
        {
            fix(i+1,j,board,fixed);
        }
        if(j-1>=0 && board[i][j-1]=='O' && fixed[i][j-1]==false)
        {
            fix(i,j-1,board,fixed);
        }
        if(j+1<board[0].size() && board[i][j+1]=='O' && fixed[i][j+1]==false)
        {
            fix(i,j+1,board,fixed);
        }
    }

public:
    void solve(vector<vector<char>>& board) {
        int n=board.size(),m=board[0].size();
        vector<vector<bool>> fixed(n,vector<bool>(m,false));

        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {
                if(i==0 || i==board.size()-1 || j==0 || j==board[0].size()-1)
                {
                    if(board[i][j]=='O' && fixed[i][j]==false) fix(i,j,board,fixed);
                }
            }
        }

        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {
                if(!fixed[i][j]) board[i][j]='X';
            }
        }
    }
};
// @lc code=end

