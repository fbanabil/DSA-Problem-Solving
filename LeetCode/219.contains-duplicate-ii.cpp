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
        unordered_map<int,int> last;
        for(int i=0;i<nums.size();i++)
        {
            if(!last.count(nums[i])) last[nums[i]]=i;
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

