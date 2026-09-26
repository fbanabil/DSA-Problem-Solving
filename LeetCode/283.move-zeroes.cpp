/*
 * @lc app=leetcode id=283 lang=cpp
 *
 * [283] Move Zeroes
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size(),p=0,q=0;
        while(p<=n-1)
        {
            while(p<n && nums[p]!=0) p++;      
            q=max(p,q);   
            while(q<n && nums[q]==0) q++;
            if(p>n-1 || q>n-1) break;
            if(p<q) swap(nums[p],nums[q]);
            p++,q++;
        }
    }
};
// @lc code=end

