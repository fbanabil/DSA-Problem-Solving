/*
 * @lc app=leetcode id=41 lang=cpp
 *
 * [41] First Missing Positive
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            if(nums[i]<=0 || nums[i]>n || nums[nums[i]-1]==nums[i]) continue;


            swap(nums[i],nums[nums[i]-1]);
            if(nums[i]!=i+1) i--;
        }
        // for(auto i:nums) cout<<i<<" ";
        // cout<<"\n";
        for(int i=0;i<n;i++) if(nums[i]!=i+1) return i+1;
        return n+1;
    }
};
// @lc code=end

