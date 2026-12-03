/*
 * @lc app=leetcode id=153 lang=cpp
 *
 * [153] Find Minimum in Rotated Sorted Array
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    bool isSorted(vector<int>& nums, int &index)
    {
        if(index-1>=0 && nums[index-1]>nums[index]) return false;
        return true;
    }

    int getIndex(vector<int>& nums,int l,int h)
    {
        while(l<=h)
        {
            int m=l+(h-l)/2;
            if(!isSorted(nums,l)) return l;
            if(!isSorted(nums,h)) return h;
            if(!isSorted(nums,m)) return m;
            if(nums[m]>nums[h]) l=m+1;
            else h=m-1;
        }
        return l;
    }

public:
    int findMin(vector<int>& nums) {
        int l=0,h=nums.size()-1;
        return nums[getIndex(nums,l,h)];
    }
};
// @lc code=end

