/*
 * @lc app=leetcode id=15 lang=cpp
 *
 * [15] 3Sum
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {

    vector<pair<int,int>> get2(vector<int> &v,int l,int h,int need)
    {
        vector<pair<int,int>> res;
        while(l<h)
        {
            int sum=v[l]+v[h];
            if(sum<need) l++;
            else if(sum>need) h--;
            else
            {
                pair<int,int> vvv={v[l],v[h]};
                res.push_back(vvv);

                while(l<h && vvv.first==v[l]) l++;
                while(l<h && vvv.second==v[h]) h--;

            }
        }
        return res;
    }

public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=0;i<n-2;i++)
        {
            if(i>0 && nums[i]==nums[i-1]) continue;
            int need=-nums[i];
            vector<pair<int,int>> v=get2(nums,i+1,n-1,need);
            for(auto q:v)
            {
                vector<int> p={nums[i],q.first,q.second};
                ans.push_back(p);
            }
        }
        return ans;
    }
};
// @lc code=end

