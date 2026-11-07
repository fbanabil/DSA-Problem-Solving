/*
 * @lc app=leetcode id=224 lang=cpp
 *
 * [224] Basic Calculator
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
    unordered_map<int,int> mp,store;
    vector<int> vv;

   void Sum(int index,string &s, long num=0)
   {
        int ret=0,last=mp[index];
        char op='+';

        for(int i=index+1;i<last;i++)
        {
            if(s[i]=='(') 
            {
                if(op=='+') ret+=store[i];
                else ret-=store[i];
                i=mp[i];
                op='*';
            }
            else if(isdigit(s[i]))
            {
                num=10*num+(s[i]-'0');
            }
            else if(s[i]==' ')
            {
                continue;
            }
            else if(s[i]=='+' || s[i]=='-')
            {
                if(op=='*')
                {
                    op=s[i];
                    continue;
                }
                if(op=='+')ret+=num;
                else ret-=num;
                num=0;
                op=s[i];
            }
        }
        if(op=='+') ret+=num;
        else ret-=num;
        store[index]=ret;
   }


public:
    int calculate(string &s) {
        int ans=0;
        s='('+s+')';
        int n=s.length();
        vector<int> v;
        
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(') v.push_back(i);
            else if(s[i]==')')
            {
                mp[v.back()]=i;
                vv.push_back(v.back());
                v.pop_back();
            }
        }


        for(auto i:vv)
        {
            Sum(i,s);
            cout<<i<<" "<<store[i]<<"\n";
        }
        
        ans=store[0];

        return ans;
    }
};
// @lc code=end

