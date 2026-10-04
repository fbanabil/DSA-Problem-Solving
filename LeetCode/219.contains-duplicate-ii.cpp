/*
 * @lc app=leetcode id=219 lang=cpp
 *
 * [219] Contains Duplicate II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) 
    {
        vector<int> last(nums.size(),-1);
        for(int i=0;i<nums.size();i++)
        {
            if(last[nums[i]]==-1) last[nums[i]]=i;
            else
            {
                if(i-last[nums[i]]<=k) return true;
                last[nums[i]]=i;
            }
        }
        return false;
    }
};
// @lc code=end

