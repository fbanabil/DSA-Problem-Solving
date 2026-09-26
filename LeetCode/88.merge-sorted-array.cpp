/*
 * @lc app=leetcode id=88 lang=cpp
 *
 * [88] Merge Sorted Array
 */

// #include <vector>
#include <bits/stdc++.h>
using namespace std;

// @lc code=start
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) 
    {
        int l1=0,l2=0,tot=m+n;

        vector<int> ans;
        for(int i=0;i<tot;i++)
        {
            if(l1>=m) 
        {
            ans.push_back(nums2[l2]);
            l2++;
        }
        else if(l2>=n)
        {
            ans.push_back(nums1[l1]);
            l1++;
        }
        else
        {
            if(nums1[l1]<nums2[l2])
            {
                ans.push_back(nums1[l1]);
                l1++;
            }
            else
            {
                ans.push_back(nums2[l2]);
                l2++;
            }
        }
        }
        
        nums1=ans;
        //for(auto i: nums1) cout<<i<<" ";
    }
};
// @lc code=end

