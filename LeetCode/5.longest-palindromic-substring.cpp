/*
 * @lc app=leetcode id=5 lang=cpp
 *
 * [5] Longest Palindromic Substring
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {


    pair<int,int> oddPalindrom(string &s,int c)
    {
        int len=s.length(),l=c-1,h=c+1;

        while(l>=0 && h<len)
        {
            if(s[l]==s[h])
            {
                l--;h++;
            }
            else return {++l,--h};
        }
        if(h>=len || l<0) return {l+1,h-1};
        return {l,h};
    }


    pair<int,int> evenPalindrom(string &s,int c)
    { 
        int len=s.length(),l=c,h=c+1;
        if(h>=len) return {l,l};
        while(l>=0 && h<len)
        {
            if(s[l]==s[h])
            {
                l--;h++;
            }
            else return {++l,--h};
        }

        if(h>=len || l<0) return {l+1,h-1};
        return {l,h};
    }


public:
    string longestPalindrome(string &s) {
        int ans=0;
        pair<int,int> indx={0,0};
        for(int i=0;i<s.length();i++)
        {
            pair<int,int> temp=oddPalindrom(s,i),temp1=evenPalindrom(s,i);
            int p=temp.second-temp.first+1,q=temp1.second-temp1.first+1;
            if(p>ans)
            {
                ans=p;
                indx={temp.first,temp.second};
                cout<<i<<" 1 "<<indx.first<<" "<<indx.second<<"\n";

            }
            if(q>ans)
            {
                ans=q;
                indx={temp1.first,temp1.second};
                cout<<i<<" 2 "<<indx.first<<" "<<indx.second<<"\n";

            }
        }
        string ret="";
        for(int i=indx.first;i<=indx.second;i++) ret+=s[i];
        return ret;
    }
};
// @lc code=end

