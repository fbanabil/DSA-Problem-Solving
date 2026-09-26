/*
 * @lc app=leetcode id=217 lang=cpp
 *
 * [217] Contains Duplicate
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> us;
        us.reserve(nums.size());
        for(int i:nums)
        {
            if(us.count(i)) return true;
            us.insert(i);
        }
        return false;
    }
};
// @lc code=end


