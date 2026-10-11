/*
 * @lc app=leetcode id=289 lang=cpp
 *
 * [289] Game of Life
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 

// @lc code=start
class Solution {
    int n1,n2;
    void liveNeighbourCount(vector<vector<int>>& board,vector<vector<int>> &neighbourCount)
    {
        for(int i=0;i<n1;i++)
        {
            for(int j=0;j<n2;j++)
            {
                neighbourCount[i][j]+=(i-1>=0 && j-1>=0)?board[i-1][j-1]:0;
                neighbourCount[i][j]+=(i-1>=0)?board[i-1][j]:0;
                neighbourCount[i][j]+=(i-1>=0 && j+1<n2)?board[i-1][j+1]:0;
                neighbourCount[i][j]+=(j+1<n2)?board[i][j+1]:0;
                neighbourCount[i][j]+=(i+1<n1 && j+1<n2)?board[i+1][j+1]:0;
                neighbourCount[i][j]+=(i+1<n1)?board[i+1][j]:0;
                neighbourCount[i][j]+=(i+1<n1 && j-1>=0)?board[i+1][j-1]:0;
                neighbourCount[i][j]+=(j-1>=0)?board[i][j-1]:0;
            }
        }
    }

public:
    void gameOfLife(vector<vector<int>>& board) {
        n1=board.size();
        n2=board[0].size();

        vector<vector<int>> neighbourCount(n1,vector<int>(n2,0));
        liveNeighbourCount(board,neighbourCount);

        for(int i=0;i<n1;i++)
        {
            for(int j=0;j<n2;j++)
            {
                if(board[i][j]==1)
                {
                    if(neighbourCount[i][j]<2) board[i][j]=0;
                    else if(neighbourCount[i][j]>3) board[i][j]=0;
                }
                else
                {
                    if(neighbourCount[i][j]==3) board[i][j]=1;
                }
            }
        }
        neighbourCount.clear();
    }
};
// @lc code=end