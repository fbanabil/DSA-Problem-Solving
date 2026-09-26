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
    string findRep(string s)
    {
        int n=s.size(),in=-1;
        for(int i=0;i<n;i++) 
        {
            if(s[i]=='.')
            {
                in=i+1;
                break;
            }
        }
        string ck=s.substr(in);
        string ret="";
        for(int i=0;i<50;i++)
        {
            for(int len=1;len<=500;len++)
            {
                
                

            }
        }
        
    }

public:
    string fractionToDecimal(int n, int d) 
    {
        string ans="";
        int cnt=1e4+1,f=0;
        if(n==0) return to_string(0);
        int s1=0;
        if(n<0) s1=1;
        n=abs(n);
        int s2=0;
        if(d<0) s2=1;
        d=abs(d);
        while(n && cnt--)
        {
            int p=n/d;
            if(p==0 && f==0)
            {
                ans+='.';
                n*=10;
                f=1;
                continue;
            }
            int q=n%d;
            ans+=to_string(p);
            if(f==1) n=q*10;
            else n=q;
        }
        //cout<<cnt;
        if(ans[0]=='.') ans='0'+ans;
        if(s1!=s2) ans='-'+ans;
        if(cnt<=0) ans=findRep(ans);
        return ans;
    }
};
// @lc code=end
int main()
{
    int n,d;
    cin>>n>>d;
    Solution S;
    cout<<S.fractionToDecimal(n,d);
}

