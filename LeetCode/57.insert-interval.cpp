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
        int n1=intervals.size(),n2=2;

        int l=-1,h=-1;

        for(int i=0;i<n1;i++)
        {
            if(newInterval[0]>=intervals[i][0] && newInterval[0]<=intervals[i][1]) l=i;
            if(newInterval[1]>=intervals[i][0] && newInterval[1]<=intervals[i][1]) 
            {
                h=i;
                break;
            } 
        }

        cout<<l<<" "<<h<<"\n";
        if(l==-1 && h==-1)
        {
            intervals.push_back(newInterval);
            sort(intervals.begin(),intervals.end());
            return intervals;
        }
        if(l==h) return intervals;

        if(l==-1 || h==-1)
        {
            if(l==-1) 
            {
                intervals[h][0]=newInterval[0];
            }
            else if(h==-1)
            {
                intervals[l][1]=newInterval[1];
            }
            return intervals;
        }

        vector<vector<int>> ans;
        
        for(int i=0;i<n1;i++)
        {
            if(i<l) ans.push_back(intervals[i]);
            else if(i==l)
            {
                ans.push_back({min(intervals[l][0],newInterval[0]),max(intervals[h][1],newInterval[1])});
            }
            else if(i>h) ans.push_back(intervals[i]);
        }
        return ans;
    }
};
// @lc code=end

