/*
 * @lc app=leetcode id=506 lang=cpp
 *
 * [506] Relative Ranks
 */

// @lc code=start
#include<bits/stdc++.h>
// #include "TreeNode.h"
using namespace std;
class Solution {
    string getPos(int &sc,int &n)
    {
        if(sc==n-1) return "Gold Medal";
        if(sc==n-2) return "Silver Medal";
        if(sc==n-3) return "Bronze Medal";
        else return to_string(n-sc);
    }
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> def;
        int n=score.size();
        for(int i:score) def.push_back(i);
        vector<string> ans(n);
        map<int,int> m;
        sort(score.begin(),score.end());
        for(int i=0;i<score.size();i++) m[score[i]]=i;
        for(int i=0;i<n;i++) ans[i]=getPos(m[def[i]],n);
        return ans; 
    }
};
// @lc code=end

