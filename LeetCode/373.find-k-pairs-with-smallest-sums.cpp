/*
 * @lc app=leetcode id=373 lang=cpp
 *
 * [373] Find K Pairs with Smallest Sums
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1=nums1.size(),n2=nums2.size(),c=min(n1,k);
        vector<vector<int>> ans;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>> q;
        for(int i=0;i<c;i++)
        {
            for(int j=0;j<n2;j++)
            {
                int ff=nums1[i]+nums2[j];
                if(q.size()==k && ff>=q.top().first)
                {
                    if(j==0 || (i+1<n1 && nums1[i+1]+nums2[0]>=q.top().first)) goto label;
                    break;
                }        
                q.push({ff,{nums1[i],nums2[j]}});
                if(q.size()>k) q.pop();
            }
        }
        label:
        while(k--)
        {
            ans.push_back({q.top().second.first,q.top().second.second});
            q.pop();
        }

        return ans;
    }
};
// @lc code=end

