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

    static bool comp(const vector<int> &a,const vector<int> &b)
    {
        return a[1]>b[1];
    }

public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n1=intervals.size();
        vector<vector<int>> ans;
              
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end(),comp);

        // for(auto i:intervals) cout<<i[0]<<" "<<i[1]<<'\n';
        if(intervals.size()==1) return intervals;

        vector<int> present=intervals[0];
        for(int i=1;i<=n1;i++)
        {
            if(intervals[i][1]>=present[0]) 
            {
                present[0]=min(present[0],intervals[i][0]);
                present[1]=max(present[1],intervals[i][1]);
                if(i==n1) ans.push_back(present);
            }
            else
            {
                ans.push_back(present);
                present=intervals[i];
                if(i==n1) ans.push_back(present);
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
// @lc code=end

