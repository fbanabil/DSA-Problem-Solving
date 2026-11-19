/*
 * @lc app=leetcode id=212 lang=cpp
 *
 * [212] Word Search II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


// @lc code=start

struct Node
{
    char val;
    vector<Node*> neighbours;
    Node(char x):val(x){}
};

class Solution {
    unordered_set<string> have;
    void createNodes(vector<vector<char>>& board, unordered_map<char,vector<Node*>> &ump,map<pair<int,int>,Node*>& Nd)
    {
        int n=board.size(),m=board[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {   
                Node* newNd=new Node(board[i][j]);
                ump[board[i][j]].push_back(newNd);
                Nd[{i,j}]=newNd;
            }
            
        }
    }

    void setNeighbours(vector<vector<char>>& board, map<pair<int,int>,Node*>& Nd)
    {
        int n=board.size(),m=board[0].size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i-1>=0) Nd[{i,j}]->neighbours.push_back(Nd[{i-1,j}]);
                if(i+1<n) Nd[{i,j}]->neighbours.push_back(Nd[{i+1,j}]);
                if(j-1>=0) Nd[{i,j}]->neighbours.push_back(Nd[{i,j-1}]);
                if(j+1<m) Nd[{i,j}]->neighbours.push_back(Nd[{i,j+1}]);
            }
        }
    }


    bool possible(string& word, unordered_map<Node*,bool> &vis, Node* pr, int in=1)
    {
        if(in>=word.size()) 
        {
            have.insert(word);
            return true;
        }
        if(pr==nullptr) return false;
        bool ret=false;
        for(auto i:pr->neighbours)
        {   
            if(!vis[i] && i->val==word[in])
            {
                vis[i]=true;
                ret=ret||possible(word,vis,i,in+1);
                vis[i]=false;
            }
        }
        if(ret==true) have.insert(word.substr(0,in));
        return ret;
    }
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        vector<string> ans;

        int n=board.size(),m=board[0].size();

        unordered_map<char,vector<Node*>> ump;
        map<pair<int,int>,Node*> Nd;

        createNodes(board,ump,Nd);
        setNeighbours(board,Nd);

        // for(int i=0;i<n;i++)
        // {
        //     for(int j=0;j<m;j++)
        //     {
        //         cout<<Nd[{i,j}]->val<<" -> ";
        //         for(auto p:Nd[{i,j}]->neighbours) cout<<p->val<<" ";
        //         cout<<"\n";
        //     }
        // }


        for(auto i:words)
        {
            if(have.count(i))
            {
                ans.push_back(i);
                continue;
            }
            bool pos=false;   
            unordered_map<Node*,bool> vis;
            for(auto j:ump[i[0]]) 
            {           
                vis[j]=true;
                pos=pos||possible(i,vis,j);
                vis[j]=false;
            }
            if(pos) ans.push_back(i);
        }

        return ans;
    }
};
// @lc code=end

