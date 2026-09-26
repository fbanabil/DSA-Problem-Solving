/*
 * @lc app=leetcode id=11 lang=cpp
 *
 * [11] Container With Most Water
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans=0,n=height.size();
        vector<pair<int,int>> v(n);
        for(int i=0;i<height.size();i++) v[i]={height[i],i};
        sort(v.begin(),v.end());
        for(auto i:v) cout<<i.first<<" "<<i.second<<"\n";

        int mx=v[n-1].second,mn=v[n-1].second;
        for(int i=n-2;i>=0;i--)
        {
            mx=max(mx,v[i].second);
            mn=min(mn,v[i].second);
            ans=max(ans,v[i].first*abs(mn-mx));
        }
        return ans;
    }
};
// @lc code=end

