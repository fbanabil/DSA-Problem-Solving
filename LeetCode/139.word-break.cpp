/*
 * @lc app=leetcode id=139 lang=cpp
 *
 * [139] Word Break
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
struct TrieNode
{
    bool isWord;
    int id;
    TrieNode* nexts[26];
    TrieNode(int idx):isWord(false),id(idx)
    {
        memset(nexts,0,sizeof(nexts));
    }
};

class Solution {
    TrieNode* root=nullptr;
    int nodeCount=0;
    vector<vector<int>> dp;

    void buildTrie(string &s)
    {
        TrieNode* rt=root;
        int n=s.length();
        for(int i=0;i<n;i++)
        {
            int c=s[i]-'a';
            if(rt->nexts[c]!=nullptr) rt=rt->nexts[c];
            else 
            {
                TrieNode* temp=new TrieNode(nodeCount++);
                rt->nexts[c]=temp;
                rt=temp;
            }
        }
        rt->isWord=true;
    }

    bool isBreakable(string &s, int index, TrieNode* rt)
    {
        if(index==s.length()) return rt->isWord;
        if(dp[rt->id][index]!=-1) return dp[rt->id][index];

        bool ret=false;

        if(rt->isWord) ret=isBreakable(s,index,root);
        
        TrieNode* child=rt->nexts[s[index]-'a'];
        if(!ret && child!=nullptr) ret=isBreakable(s,index+1,child);
        
        return dp[rt->id][index]=ret;
    }

public:
    bool wordBreak(string s, vector<string>& wordDict) {
        nodeCount=0;
        root=new TrieNode(nodeCount++);
        for(auto &i:wordDict) buildTrie(i);
        dp.assign(nodeCount,vector<int>(s.length(),-1));
        return isBreakable(s,0,root);
    }
};
// @lc code=end

