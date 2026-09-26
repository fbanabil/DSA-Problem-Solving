/*
 * @lc app=leetcode id=1971 lang=cpp
 *
 * [1971] Find if Path Exists in Graph
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
    

class Solution {
    bool find(vector<vector<int>>& adj, int source, int destination, vector<char>& vis) {
        vis[source] = 1;
        if (source == destination) return true;

        for (int nxt : adj[source]) {
            if (!vis[nxt] && find(adj, nxt, destination, vis)) return true;
        }
        return false;
    }

public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<char> vis(n, 0);
        return find(adj, source, destination, vis);
    }
};

// @lc code=end
