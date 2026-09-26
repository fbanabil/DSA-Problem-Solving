/*
 * @lc app=leetcode id=238 lang=cpp
 *
 * [238] Product of Array Except Self
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        ll mul=1,cnt=0;
        for(ll i=0;i<nums.size();i++)
        {
            if(nums[i]!=0) mul*=nums[i];
            else cnt++;
        }

        vector<int> ans;
        for(ll i=0;i<nums.size();i++)
        {
            if(nums[i]==0 && cnt>1) ans.push_back(0);
            else if(nums[i]==0 && cnt<=1) ans.push_back(mul);
            else if(cnt>0) ans.push_back(0);
            else ans.push_back(mul/nums[i]);
            
        }
        return ans;
    }
};
// @lc code=end

