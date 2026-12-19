/*
 * @lc app=leetcode id=72 lang=cpp
 *
 * [72] Edit Distance
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    int minDist(string &word1, string &word2,vector<vector<int>> &dp, int l1=0, int l2=0)
    {
        if(dp[l1][l2]!=-1) return dp[l1][l2];
        int n1=word1.length(),n2=word2.length();
        if(l2==n2) return dp[l1][l2]=n1-l1;
        if(l1==n1) return dp[l1][l2]=n2-l2;
        
        if(word1[l1]==word2[l2]) return dp[l1][l2]=minDist(word1,word2,dp,l1+1,l2+1);
        
        int mn=50000;
        mn=min(mn,1+minDist(word1,word2,dp,l1,l2+1));
        mn=min(mn,1+minDist(word1,word2,dp,l1+1,l2));
        mn=min(mn,1+minDist(word1,word2,dp,l1+1,l2+1));
        return dp[l1][l2]=mn;
    }
public:
    int minDistance(string word1, string word2) {
        int n1=word1.length(),n2=word2.length();
        vector<vector<int>> dp(n1+1,vector<int>(n2+1,-1));
        int mn=minDist(word1,word2,dp);
        return mn;
    }
};
// @lc code=end

