/*
 * @lc app=leetcode id=215 lang=cpp
 *
 * [215] Kth Largest Element in an Array
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size();
        if(n==1) return nums[0];
        priority_queue<int,vector<int>,greater<int>> q;
        q.push(nums[0]);
        for(int i=1;i<n;i++)
        {
            if(q.size()<k) q.push(nums[i]);
            else if(nums[i]>q.top())
            {
                q.pop();
                q.push(nums[i]);
                
            }
        }
        
        return q.top();
    }
};
// @lc code=end

