/*
 * @lc app=leetcode id=33 lang=cpp
 *
 * [33] Search in Rotated Sorted Array
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0,h=nums.size()-1,m;
        while(l<=h)
        {
            m=l+(h-l)/2;
            cout<<m<<"\n";
            if(nums[m]==target) return m;
            
            if(nums[m]>=nums[l])
            {
                if(target>=nums[l] && target<=nums[m]) h=m-1;
                else l=m+1;
            }
            else
            {
                if(target>=nums[l] || target<=nums[m]) h=m-1;
                else l=m+1;
            }
        }
        return -1;
    }
};
// @lc code=end

