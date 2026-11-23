/*
 * @lc app=leetcode id=79 lang=cpp
 *
 * [79] Word Search
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution
{
    static constexpr int deviation[4][2]={{0,-1},{-1,0},{1,0},{0,1}};
    int n,m,len;

    bool possible(int index,int i,int j,const string& word,vector<vector<char>>& board)
    {
        if(index+1==len) return true;

        char nextChar=word[index+1];
        for(const auto&it:deviation)
        {
            int p=i+it[0],q=j+it[1];
            if(p>=0 && p<n && q>=0 && q<m && board[p][q]==nextChar)
            {
                char tmp=board[p][q];
                board[p][q]='#';
                if(possible(index+1,p,q,word,board)) return true;
                board[p][q]=tmp;
            }
        }
        return false;
    }

public:
    bool exist(vector<vector<char>>&board,string word){
        n=board.size();
        m=board[0].size();
        len=word.length();
        if(len>n*m) return false;

        int freq[128]={0};
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                freq[board[i][j]]++;
            }
        }

        for(auto c:word)
        {
            if(--freq[c]<0) return false;
        }

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(board[i][j]==word[0])
                {
                    char tmp=board[i][j];
                    board[i][j]='#';
                    if(possible(0,i,j,word,board)) return true;
                    board[i][j]=tmp;
                }
            }
        }

        return false;
    }
};
// @lc code=end

