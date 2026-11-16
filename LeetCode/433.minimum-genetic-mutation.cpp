/*
 * @lc app=leetcode id=433 lang=cpp
 *
 * [433] Minimum Genetic Mutation
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    bool isMutation(string& from, string& to)
    {
        int cnt=0;
        for(int i=0;i<8;i++) if(from[i]!=to[i]) cnt++;
        if(cnt<=1) return true;
        return false;
     }

public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        if(startGene==endGene) return 0;

        bank.push_back(startGene);

        unordered_map<string,vector<string>> graph;
        int n=bank.size();

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(isMutation(bank[i],bank[j]))
                {
                    graph[bank[i]].push_back(bank[j]);
                    graph[bank[j]].push_back(bank[i]);
                }
            }
        }

        unordered_map<string,int> dist;
        queue<string> q;
        q.push(startGene);
        dist[startGene]=0;

        while(!q.empty())
        {
            string par=q.front();
            q.pop();
            if(par==endGene) return dist[par];

            for(auto i:graph[par])
            {
                if(!dist[i])
                {
                    q.push(i);
                    dist[i]=dist[par]+1;
                }
            }
        }
        return -1;
    }
};
// @lc code=end

