/*
 * @lc app=leetcode id=207 lang=cpp
 *
 * [207] Course Schedule
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    bool hasCycle(vector<vector<int>>& graph, vector<int>& vis, int edge)
    {
        vis[edge]=1;
        bool has=false;
        for(auto i:graph[edge])
        {
            if(vis[i]==1) return true; 
            else if(vis[i]==0) has=has||hasCycle(graph,vis,i);
        }
        vis[edge]=2;
        return has;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for(auto i:prerequisites) graph[i[1]].push_back(i[0]);
        
        vector<int> vis(numCourses,false);
        bool can=true;

        for(int i=0;i<numCourses;i++) 
        {
            if(!vis[i] && hasCycle(graph,vis,i))
            {
                return false;
            }
        }

        return can;
    }
};
// @lc code=end

