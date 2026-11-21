/*
 * @lc app=leetcode id=77 lang=cpp
 *
 * [77] Combinations
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    void solve(int &n, int &k, vector<int> &v,vector<vector<int>> &ans, int present)
    {
        if(v.size()==k)
        {
            ans.push_back(v);
            return;
        }

        for(int i=present;i+(k-v.size())-1<=n;i++)
        {
            v.push_back(i);
            solve(n,k,v,ans,i+1);
            v.pop_back();
        }

    }

public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> v;
        solve(n,k,v,ans,1);
        return ans;
    }
};
// @lc code=end

