/*
 * @lc app=leetcode id=53 lang=cpp
 *
 * [53] Maximum Subarray
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=-100000000,sum=0,n=nums.size();
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            ans=max(ans,sum);
            sum=sum<0?0:sum;
        }      
        return ans;  
    }
};
// @lc code=end

