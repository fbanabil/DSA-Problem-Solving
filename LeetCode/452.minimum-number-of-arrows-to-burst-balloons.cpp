/*
 * @lc app=leetcode id=452 lang=cpp
 *
 * [452] Minimum Number of Arrows to Burst Balloons
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int ans=0,n=points.size();
        if(n==1) return 1;
        
        sort(points.begin(), points.end());
        vector<int> pr(2,0);
        pr={points[0][0],points[0][1]};

        for(int i=1;i<n;i++)
        {
            int p=max(pr[0],points[i][0]);
            int q=min(pr[1],points[i][1]);
            if(p<=q)
            {
                pr={p,q};
            }
            else
            {
                ans++;
                pr={points[i][0],points[i][1]};
            }
            if(i==n-1) ans++;
        }
        
        return ans;
    }
};
// @lc code=end

