/*
 * @lc app=leetcode id=1 lang=cpp
 *
 * [1] Two Sum
 */

// @lc code=start

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,vector<int>> m;
        for(int i=0;i<nums.size();i++) m[nums[i]].push_back(i);
        vector<int> res;
        for(int i=0;i<nums.size();i++)
        {
            int q=target-nums[i];
            if(m[q].size()>0)
            {
                if(q!=nums[i])
                {
                    res.push_back(i);
                    res.push_back(m[q][0]);
                    return res;
                }

                if(m[q].size()>1)
                {
                    res.push_back(m[q][1]);
                    res.push_back(m[q][0]);
                    return res;
                }
                
            }
        }
        return res;
        
    }
};
// @lc code=end
