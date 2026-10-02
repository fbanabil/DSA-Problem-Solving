/*
 * @lc app=leetcode id=290 lang=cpp
 *
 * [290] Word Pattern
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
    void wordDevide(string &s,vector<string> &ret)
    {
        string ss="";
        for(int i=0;i<s.length();i++)
        {
            if(s[i]!=' ') ss.push_back(s[i]);
            else
            {
                if(ss.length()>0) ret.push_back(ss);
                ss="";
            }
        }
        if(ss.length()>0) ret.push_back(ss);
    }

public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string> mp1;
        unordered_map<string,char> mp2;

        vector<string> ss;
        wordDevide(s,ss);
        if(pattern.length()!=ss.size()) return false;

        for(int i=0;i<ss.size();i++)
        {
            if(mp1.count(pattern[i]) && mp1[pattern[i]]!=ss[i]) return false; 
            if(mp2.count(ss[i]) && mp2[ss[i]]!=pattern[i]) return false;

            mp1[pattern[i]]=ss[i];
            mp2[ss[i]]=pattern[i];
        }

        
        return true;
    }
};
// @lc code=end

