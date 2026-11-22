/*
 * @lc app=leetcode id=39 lang=cpp
 *
 * [39] Combination Sum
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    void comSub(vector<int>& candidates, int target, vector<vector<int>>& ans, int in, vector<int> &check)
    {
        if(target==0)
        {
            ans.push_back(check);
            return;
        }
        if(target<0 || in>=candidates.size()) return;

        for(int i=0;i<=target/candidates[in];i++)
        {
            comSub(candidates,target-i*candidates[in],ans,in+1,check);
            check.push_back(candidates[in]);
        }
        for(int i=0;i<=target/candidates[in];i++)
        {
            check.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> check;
        comSub(candidates,target,ans,0,check);
        return ans;
    }
};
// @lc code=end

