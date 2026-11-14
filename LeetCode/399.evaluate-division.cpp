/*
 * @lc app=leetcode id=399 lang=cpp
 *
 * [399] Evaluate Division
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    struct PairHash {
        size_t operator()(const pair<string,string>& p) const {
            return hash<string>()(p.first) ^ (hash<string>()(p.second) << 1);
        }
    };
    void createGraph(vector<vector<string>>& equations, unordered_map<string,vector<string>> &ump)
    {
        for(auto i:equations)
        {
            ump[i[0]].push_back(i[1]);
            ump[i[1]].push_back(i[0]);
        }
    }

    double find(string q1, string q2,unordered_map<string,vector<string>> &graph, unordered_map<pair<string,string>,double,PairHash> &vals, unordered_map<string,bool> &vis, double val=1)
    {
        double ret=-1;
        if(graph[q1].empty() || graph[q2].empty()) return -1;
        if(q1==q2) return val;

        vis[q1]=true;

        for(auto i:graph[q1])
        {
            if(!vis[i])
            {
                if(vals[{q1,i}])
                {
                    double qq=find(i,q2,graph,vals,vis,val*vals[{q1,i}]);
                    if(qq!=-1) ret=qq;
                }
            }
            if(!vals[{q1,i}]) vals[{q1,i}]=ret;
        }
        return ret;
    }

public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) 
    {
        vector<double> ans;
        unordered_map<string,vector<string>> graph;
        createGraph(equations,graph);
        unordered_map<pair<string,string>,double,PairHash> vals;

        for(int i=0;i<values.size();i++)
        {
            vals[{equations[i][0],equations[i][1]}]=values[i];
            if(values[i]!=0) vals[{equations[i][1],equations[i][0]}]=1/values[i];
        }

        for(auto i:queries)
        {
            if(!vals[{i[0],i[1]}])
            {
                unordered_map<string,bool> vis;
                double res=find(i[0],i[1],graph,vals,vis,1);
                if(res<0) res=-1;
                ans.push_back(res);
            }
            else ans.push_back(vals[{i[0],i[1]}]);
        }

        return ans;
    }
};
// @lc code=end

