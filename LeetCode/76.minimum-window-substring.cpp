/*
 * @lc app=leetcode id=76 lang=cpp
 *
 * [76] Minimum Window Substring
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {

    int to_int(char &c)
    {
        if(isupper(c)) return 26+c-'A';
        return c-'a';
    }

public:
    string minWindow(string s, string t) 
    {
        int n1=s.length(),n2=t.length();
        string ans="";

        vector<int> need(52,0),cntr(52,0);
        int tot=0;

        if(n2==0 || n1==0) return "";

        for(int i=0;i<n2;i++) need[to_int(t[i])]++;
        int L=0,H=0,mx=INT_MAX;
        int l=0,h=0;

        bool f=false;


        while(l<=h && h<n1)
        {
            while(h<n1)
            {
                if(need[to_int(s[h])]) cntr[to_int(s[h])]++;
                if(need[to_int(s[h])] && cntr[to_int(s[h])] <= need[to_int(s[h])]) tot++;                
                if(tot==n2) break;
                h++;
            }
            
            if(h>=n1) break;

            while(l<=h)
            {
                if(need[to_int(s[l])] && cntr[to_int(s[l])]<=need[to_int(s[l])])
                {
                    break;
                }
                else if(need[to_int(s[l])])
                {
                    cntr[to_int(s[l])]--;
                }
                l++;
            }

            if(mx>h-l+1)
            {
                mx=h-l+1;
                L=l; 
                H=h;
                f=true;
            }

            cntr[to_int(s[l])]--;
            tot--;
            l++;

            while(l<=h)
            {
                if(need[to_int(s[l])] && cntr[to_int(s[l])]<=need[to_int(s[l])])
                {
                    break;
                }
                else if(need[to_int(s[l])])
                {
                    cntr[to_int(s[l])]--;
                }
                l++;
            }
            h++;            
        }

        if(f)
        {
            for(int i=L;i<=H;i++) ans+=s[i];
        }
        return ans;
    }
};
// @lc code=end

