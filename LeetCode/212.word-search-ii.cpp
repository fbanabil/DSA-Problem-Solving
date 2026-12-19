/*
 * @lc app=leetcode id=212 lang=cpp
 *
 * [212] Word Search II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


// @lc code=start
struct TrieNode
{
    TrieNode* childs[26]={nullptr};
    string word=""; 
};
class Solution {
    TrieNode* root=new TrieNode();
    vector<pair<int,int>> dirs={{1,0},{0,1},{-1,0},{0,-1}};
    vector<string> ans;
    void insert(string& s)
    {
        TrieNode* temp=root;
        for(char c:s)
        {
            if(temp->childs[c-'a']==nullptr) 
            {
                temp->childs[c-'a']=new TrieNode();
            }
            temp=temp->childs[c-'a'];
        }
        temp->word=s;
    }


    void find(int i, int j, vector<vector<char>>& board, TrieNode* node)
    {
        if(board[i][j]=='#' || node->childs[board[i][j]-'a']==nullptr) return;
        int c=board[i][j]-'a';
        if(node->childs[c]->word!="") 
        {
            ans.push_back(node->childs[c]->word);
            node->childs[c]->word="";
        }
        int n=board.size(),m=board[0].size();
        board[i][j]='#';
        for(auto [p,q]:dirs)
        {
            int ni=i+p,nj=j+q;
            if(ni>=0 && ni<n && nj>=0 && nj<m)
            {
                find(ni,nj,board,node->childs[c]);
            }
        }
        board[i][j]=char(c+'a');
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(auto i:words) insert(i);
        int n=board.size(),m=board[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++) find(i,j,board,root);   
        }
        return ans;
    }
};
// @lc code=end

