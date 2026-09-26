/*
 * @lc app=leetcode id=56 lang=cpp
 *
 * [56] Merge Intervals
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        int n=intervals.size();
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;

        int in=intervals[0][0];
        for(int i=0;i<n;i++)
        {
            vector<int> vv(2);
            if(i+1<n)
            {
                if(intervals[i+1][0]<=intervals[i][1]) 
                {
                    intervals[i+1][1]=max(intervals[i][1],intervals[i+1][1]);
                    continue;
                }
                vv[0]=in;
                vv[1]=intervals[i][1];
                in=intervals[i+1][0];
            }
            else
            {
                vv[0]=in;
                vv[1]=intervals[i][1];
            }
            ans.push_back(vv);
        }
        return ans;
    }
};
// @lc code=end

