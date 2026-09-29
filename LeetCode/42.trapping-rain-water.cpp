/*
 * @lc app=leetcode id=42 lang=cpp
 *
 * [42] Trapping Rain Water
 */
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size(), mx=0;
        vector<int> suffix(n);

        mx=0;
        for(int i=n-1;i>=0;i--)
        {
            suffix[i]=mx;
            mx=max(mx,height[i]);
        }

        int ans=0;
        mx=0;
        for(int i=0;i<n;i++)
        {
            mx=max(mx,height[i]);
            int mn=min(suffix[i],mx);
            if(mn>height[i])
            {
                ans+=mn-height[i];
            }
        }

        return ans;  
    }
};
// @lc code=end

