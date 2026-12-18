/*
 * @lc app=leetcode id=97 lang=cpp
 *
 * [97] Interleaving String
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution{
    bool isInterleave(int in1,int in2,const string& s1,const string& s2,const string& s3,vector<vector<int>>& dp)
    {
        int in3=in1+in2;
        if(in3==s3.length()) return true;
        if(dp[in1][in2]!=-1) return dp[in1][in2];
        bool ret=false;
        if(in1<s1.length() && s1[in1]==s3[in3])
        {
            ret=isInterleave(in1+1,in2,s1,s2,s3,dp);
        }
        if(!ret && in2<s2.length() && s2[in2]==s3[in3])
        {
            ret=isInterleave(in1,in2+1,s1,s2,s3,dp);
        }
        return dp[in1][in2]=ret;
    }
public:
    bool isInterleave(string s1,string s2,string s3){
        int n1=s1.length(),n2=s2.length(),n3=s3.length();
        if(n1+n2!=n3)return false;
        vector<vector<int>>dp(n1+1,vector<int>(n2+1,-1));
        return isInterleave(0,0,s1,s2,s3,dp);
    }
};
// @lc code=end

