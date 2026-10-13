/*
 * @lc app=leetcode id=35 lang=cpp
 *
 * [35] Search Insert Position
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        if(nums[0]>=target) return 0; 
        
        int l=0,h=nums.size()-1,m=-1,ans=-1;

        while(l<=h)
        {
            m=l+((h-l)/2);

            if(nums[m]<target)
            {
                ans=m;
                l=m+1;
            }
            else h=m-1;
        }

        return ans+1;
    }
};
// @lc code=end

