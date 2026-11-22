/*
 * @lc app=leetcode id=46 lang=cpp
 *
 * [46] Permutations
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void perm(vector<int>& nums, int in, vector<vector<int>>& ans)
{
    if(in==nums.size())
    {
        vector<int> isOne(nums.size());
        for(int i=0;i<nums.size();i++) isOne[i]=nums[i];
        ans.push_back(isOne);
        return;
    }

    for(int i=in;i<nums.size();i++)
    {
        swap(nums[in],nums[i]);
        perm(nums,in+1,ans);
        swap(nums[in],nums[i]);
    }
}

// @lc code=start
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
         vector<vector<int>> ans;
         perm(nums,0,ans);
         return ans;
    }
};
// @lc code=end

