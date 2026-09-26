/*
 * @lc app=leetcode id=1791 lang=cpp
 *
 * [1791] Find Center of Star Graph
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        int cnt[n+1];
        for(int i=0;i<n+1;i++) cnt[i]=0;

        for(vector<int> i :edges)
        {
            cnt[i[0]]++;cnt[i[1]]++;
        }
        for(int i=1;i<=n;i++) if(cnt[i]==n-1) return i;
        return -1;         
    }
};
// @lc code=end

