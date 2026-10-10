/*
 * @lc app=leetcode id=57 lang=cpp
 *
 * [57] Insert Interval
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n1=intervals.size();
        vector<vector<int>> ans;
              
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end());

        for(int i=0;i<=n1;i++)
        {
            if(i==n1 ||intervals[i][1]>=intervals[i+1][0])
            {
                int l=-1,j=i+1;
                while(j<=n1)
                {
                    if(max(intervals[i][1],newInterval[1])<=intervals[j][1]) 
                    {
                        l=j;
                        break;
                    }
                }
                if(l==-1) 
                {
                    ans.push_back(intervals[i]);
                    i=n1+1;
                }
                else
                {
                    ans.push_back({intervals[i][0],intervals[l][1]});
                    i=j;
                }
            }
            else ans.push_back(intervals[i]);
        }
        return ans;    
    }
};
// @lc code=end

