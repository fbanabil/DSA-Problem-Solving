/*
 * @lc app=leetcode id=34 lang=cpp
 *
 * [34] Find First and Last Position of Element in Sorted Array
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {

    int findFirst(vector<int>& nums, int target)
    {
        int l=0,h=nums.size()-1,m,ret=-1;
        while(l<=h)
        {
            m=(l+h)/2;
            if(nums[m]==target)
            {
                ret=m;
                if(ret-1>=0 && nums[ret-1]==target) h=m-1;
                else return ret;
            }
            else if(nums[m]>target) h=m-1;
            else l=m+1;
        }
        return ret;
    }

    int findLast(vector<int>& nums, int target)
    {
        int l=0,h=nums.size()-1,m,ret=-1;
        while(l<=h)
        {
            m=(l+h)/2;
            if(nums[m]==target)
            {
                ret=m;
                if(ret+1<nums.size() && nums[ret+1]==target) l=m+1;
                else return ret;
            }
            else if(nums[m]>target) h=m-1;
            else l=m+1;
        }
        return ret;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans;
        ans.push_back(findFirst(nums,target));
        ans.push_back(findLast(nums,target));
        return ans;
    }
};
// @lc code=end

