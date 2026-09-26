/*
 * @lc app=leetcode id=997 lang=cpp
 *
 * [997] Find the Town Judge
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        int heTrust[n+1],trhim[n+1];
        for(int i=0;i<n+1;i++) heTrust[i]=0,trhim[i]=0;

        for(int i=0;i<trust.size();i++)
        {
            heTrust[trust[i][0]]++;
            trhim[trust[i][1]]++;
        }

        for(int i=1;i<n+1;i++)
        {
            if(heTrust[i]==0 && trhim[i]==n-1) return i;
        }
        return -1;
    }
};
// @lc code=end

