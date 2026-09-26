/*
 * @lc app=leetcode id=36 lang=cpp
 *
 * [36] Valid Sudoku
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        ll n=board.size(),m=board[0].size();
        for(ll i=0;i<n;i++)
        {
            vector<ll> ck(10,0);
            for(ll j=0;j<m;j++)
            {
                if(board[i][j]!='.')
                {
                    ck[board[i][j]-'0']++;
                    if(ck[board[i][j]-'0']>1) return false;
                }
            }
        } 
        for(ll j=0;j<m;j++)
        {
            vector<ll> ck(10,0);
            for(ll i=0;i<n;i++)
            {
                if(board[i][j]!='.')
                {
                    ck[board[i][j]-'0']++;
                    if(ck[board[i][j]-'0']>1) return false;
                }
            }
        }        

        for(ll i=0;i<n;i+=3)
        {
            for(ll j=0;j<m;j+=3)
            {
                vector<ll> ck(10,0);
                for(ll k=i;k<i+3;k++)
                {
                    for(ll p=j;p<j+3;p++)
                    {
                        if(board[k][p]!='.')
                        {
                            ck[board[k][p]-'0']++;
                            if(ck[board[k][p]-'0']>1) return false;
                        }              
                    }
                }
            }
        }

        return true;
    }
};
// @lc code=end

