/*
 * @lc app=leetcode id=22 lang=cpp
 *
 * [22] Generate Parentheses
 */
#include<bits/stdc++.h>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<string> generateParenthesis(int n) 
    {
        vector<string> v;
        ss("",0,0,n,v);
        return v;     
    }

private:
    void ss(string s,int p1,int p2,int n,vector<string> &v)
    {
        if(p1+p2==2*n) 
        {
            v.push_back(s);
            return;
        }

        if(p1==p2)
        {
            s=s+'(';
            ss(s,++p1,p2,n,v);
            return;
        }

        if(p1==n)
        {
            s=s+')';
            ss(s,p1,++p2,n,v);
            return;
        }

        ss(s+'(',++p1,p2,n,v);
        p1--;
        ss(s+')',p1,++p2,n,v);
        p2--;
    }


};
// @lc code=end

