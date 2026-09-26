/*
 * @lc app=leetcode id=496 lang=cpp
 *
 * [496] Next Greater Element I
 */

// @lc code=start
#include<bits/stdc++.h>
// #include "ListNode.h"
using namespace std;
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        map<int,int> m; 
        vector<int> ans;
        for(int i=0;i<nums2.size();i++) m[nums2[i]]=i;
        for(int i=0;i<nums1.size();i++)
        {
            int p=m[nums1[i]];
            while(p<nums2.size() && nums2[p]<=nums1[i]) p++;
            if(p>=nums2.size()) ans.push_back(-1);
            else ans.push_back(nums2[p]);
        } 
        return ans;
    }
};
// @lc code=end

