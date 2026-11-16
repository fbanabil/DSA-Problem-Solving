/*
 * @lc app=leetcode id=210 lang=cpp
 *
 * [210] Course Schedule II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    
    bool hasCycle(vector<vector<int>>& graph, vector<int>& vis, int &edge,vector<int> &order)
    {
        vis[edge]=1;
        for(auto i:graph[edge])
        {
            if(vis[i]==1) return true; 
            else if(vis[i]==0 && hasCycle(graph,vis,i,order)) return true;
        }
        vis[edge]=2;
        order.push_back(edge);
        return false;
    }

public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for(auto i:prerequisites) graph[i[1]].push_back(i[0]);
        vector<int> order;

        vector<int> vis(numCourses,false);
        for(int i=0;i<numCourses;i++) 
        {
            if(!vis[i] && hasCycle(graph,vis,i,order)) return {};
        }

        if(order.size()<numCourses) return {};
        
        reverse(order.begin(),order.end());
        return order;
    }
};
// @lc code=end

