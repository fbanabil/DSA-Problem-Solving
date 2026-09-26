/*
 * @lc app=leetcode id=209 lang=cpp
 *
 * [209] Minimum Size Subarray Sum
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        ll l=0,h=0,ans=10000000000,sum=nums[0],n=nums.size();
        while(l<=h && h<n)
        {
            while(h+1<n && sum<target) 
            {
                h++;
                sum+=nums[h];
            }
            if(sum>=target) ans=min(ans,h-l+1);
            cout<<h<<" "<<l<<"\n";
            sum-=nums[l];
            l++;
        }
        if(ans==10000000000) ans=0;
        return ans;
    }
};
// @lc code=end

