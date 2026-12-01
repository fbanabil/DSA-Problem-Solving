/*
 * @lc app=leetcode id=918 lang=cpp
 *
 * [918] Maximum Sum Circular Subarray
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    pair<int,pair<int,int>> maxminKadane(vector<int>& nums)
    {
        int mx=-100000000,s1=0,n=nums.size(),mn=100000000,s2=0,tot=0;
        for(int i=0;i<n;i++)
        {
            tot+=nums[i];

            s1+=nums[i];
            mx=max(mx,s1);
            s1=s1<0?0:s1;

            s2+=nums[i];
            mn=min(mn,s2);
            s2=s2>0?0:s2;

        }      
        return {tot,{mx,mn}}; 
    }

public:
    int maxSubarraySumCircular(vector<int>& nums) {
        auto [tot,maxmin]=maxminKadane(nums);
        auto [p,q]=maxmin;
        return p<0?p:max(p,tot-q);
    }
};
// @lc code=end
