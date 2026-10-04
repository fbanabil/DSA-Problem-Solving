/*
 * @lc app=leetcode id=151 lang=cpp
 *
 * [151] Reverse Words in a String
 */
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    
    void WordDevide(string &s, string &ans)
    {
        string ss="";
        for(int i=0;i<s.length();i++)
        {
            if(s[i]!=' ') ss+=s[i];
            else
            {
                if(ss.length()>0)
                {
                    ans.length()>0? ans=ss+" "+ans : ans=ss; 
                }
                ss="";
            } 
        }
        if(ss.length()>0) ans.length()>0? ans=ss+" "+ans : ans=ss;
    }


public:
    string reverseWords(string s) {
        string ans="";
        WordDevide(s,ans);   
        return ans;
    }
};
// @lc code=end

