/*
 * @lc app=leetcode id=67 lang=cpp
 *
 * [67] Add Binary
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    string addBinary(string a, string b) {
        string ans="";
        bool remaider=0;
        int x=max(a.length(),b.length());

        reverse(a.begin(),a.end());
        reverse(b.begin(),b.end());

        for(int i=0;i<x;i++)
        {
            int p=0;
            if(i<a.length() && a[i]=='1') p++;
            if(i<b.length() && b[i]=='1') p++;
            p+=remaider;
            if(p%2) ans+='1';
            else ans+='0';
            remaider=p/2;
        }
        if(remaider) ans+='1';
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
// @lc code=end

