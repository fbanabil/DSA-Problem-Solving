/*
 * @lc app=leetcode id=166 lang=cpp
 *
 * [166] Fraction to Recurring Decimal
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long double ld;

class Solution {
public:
    string fractionToDecimal(long n, long d) 
    {
        if(n==0) return "0";
        string ans="";
        long rem=0;
        unordered_map<long,int> mp;

        if(n<0 != d<0) ans='-'+ans;

        d=d<0?-1*d:d;
        n=n<0?-1*n:n;
        ans+=to_string(n/d);
        rem=n%d;
        if(rem==0) return ans;
        ans+='.';
        rem*=10;
        while(rem<d)
        {
            rem*=10;
            ans+='0';
        }
        n=rem;
        while(n)
        {
            ans+=to_string(n/d);
            rem=n%d;
            if(rem==0) break;
            rem*=10;
            while(rem<d)
            {
                rem*=10;
                ans+='0';
            } 
            if(!mp[rem]) mp[rem]=ans.size();
            else break;
            n=rem;
        }
        
        int l=ans.length();
        if(mp[rem]) ans=ans.substr(0,mp[rem])+'('+ans.substr(mp[rem],l-mp[rem])+')';
        
        return ans;
    }
};
// @lc code=end
