/*
 * @lc app=leetcode id=1337 lang=cpp
 *
 * [1337] The K Weakest Rows in a Matrix
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;
class Solution {
    int point(vector<int> &v)
    {
        int p=0;
        for(int i:v) p+=i;
        return p;
    }

    static bool isWeaker(const pair<int,int>& v1,const pair<int,int>& v2) 
    {
        int p1=v1.second,p2=v2.second;
        if(p1!=p2) return p1<p2;        
        return v1.first<v2.first;          
    }

public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int,int>> vv;
        for(int i=0;i<mat.size();i++) vv.push_back({i,point(mat[i])});
        sort(vv.begin(),vv.end(),isWeaker);
        vector<int> ans;
        for(int i=0;i<k;i++) ans.push_back(vv[i].first);
        return ans;
    }
};
// @lc code=end


