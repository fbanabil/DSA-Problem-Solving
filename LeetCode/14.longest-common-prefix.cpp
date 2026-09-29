/*
 * @lc app=leetcode id=14 lang=cpp
 *
 * [14] Longest Common Prefix
 */

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int cnt=0,n=strs.size();
        if(n==1) return strs[0];

        for(int i=0;i<strs[0].length();i++)
        {
            for(int j=1;j<n;j++)
            {
                if(strs[0][cnt]!=strs[j][cnt]) return strs[0].substr(0,cnt);
            }
            cnt++;
        }
        return strs[0].substr(0,cnt);
    }
};
// @lc code=end

