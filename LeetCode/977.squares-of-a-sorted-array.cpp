/*
 * @lc app=leetcode id=977 lang=cpp
 *
 * [977] Squares of a Sorted Array
 */

// @lc code=start

#include<bits/stdc++.h>
using namespace std;
class Solution {    
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> res;
        int i=0,j=nums.size()-1;

        while(i<=j)
        {
            if(abs(nums[i])>abs(nums[j])) res.push_back(nums[i]*nums[i]),i++;
            else res.push_back(nums[j]*nums[j]),j--;      
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
// @lc code=end

