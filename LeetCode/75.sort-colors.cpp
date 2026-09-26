/*
 * @lc app=leetcode id=75 lang=cpp
 *
 * [75] Sort Colors
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        ll n=nums.size();
        for(ll i=0;i<n;i++)
        {
            for(ll j=0;j<n-1;j++)
            {
                if(nums[j]>nums[j+1]) swap(nums[j],nums[j+1]);
            }
        }        
    }
};
// @lc code=end

