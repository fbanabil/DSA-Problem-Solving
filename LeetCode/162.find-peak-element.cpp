/*
 * @lc app=leetcode id=162 lang=cpp
 *
 * [162] Find Peak Element
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    bool isPeak(vector<int>& nums, int &p)
    {
        if(p-1>=0 && nums[p-1]>=nums[p]) return false;
        if(p+1<nums.size() && nums[p+1]>=nums[p]) return false;
        return true;
    }
    int binPeak(vector<int>& nums,int l,int h)
    {
        if(l>h) return -1;
        int m=l+(h-l)/2;
        if(isPeak(nums,l)) return l;
        if(isPeak(nums,h)) return h;
        if(isPeak(nums,m)) return m;
        int q=binPeak(nums,l+1,m-1);
        if(q!=-1) return q;

        q=binPeak(nums,m+1,h-1);
        if(q!=-1) return q;

        return -1;
    }
public:
    int findPeakElement(vector<int>& nums) {
        int ans=binPeak(nums,0,nums.size()-1);
        return ans;
    }
};
// @lc code=end

