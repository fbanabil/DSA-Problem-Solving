/*
 * @lc app=leetcode id=127 lang=cpp
 *
 * [127] Word Ladder
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    bool isSequence(string& from, string& to)
    {
        int cnt=0, n=from.length();
        for(int i=0;i<n;i++) if(from[i]!=to[i]) cnt++;
        if(cnt<=1) return true;
        return false;
    }
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(beginWord==endWord) return 0;

        wordList.push_back(beginWord);

        unordered_map<string,vector<string>> graph;
        int n=wordList.size();

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(isSequence(wordList[i],wordList[j]))
                {
                    graph[wordList[i]].push_back(wordList[j]);
                    graph[wordList[j]].push_back(wordList[i]);
                }
            }
        }

        unordered_map<string,int> dist;
        queue<string> q;
        q.push(beginWord);
        dist[beginWord]=1;

        while(!q.empty())
        {
            string par=q.front();
            q.pop();
            if(par==endWord) return dist[par];

            for(auto i:graph[par])
            {
                if(!dist[i])
                {
                    q.push(i);
                    dist[i]=dist[par]+1;
                }
            }
        }
        return 0;
    }
};
// @lc code=end

