/*
 * @lc app=leetcode id=424 lang=cpp
 *
 * [424] Longest Repeating Character Replacement
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
   bool possible(const string &s,vector<ll> &fr, ll l, ll h, ll k)
   {
        cout<<l<<" "<<h<<"\n";
        ll mx=0;
        ll m=h-l+1;
        fr[s[h]-'A']++;
        // cout<<s[h]<<"+\n";

        for(ll i=0;i<26;i++) 
        {
            // cout<<fr[i]<<" ";
            mx=max(mx,fr[i]);
        }
        // cout<<"l"<< m-mx<<"\n";

        if(m-mx>k) 
        {
            // cout<<s[h]<<"-\n";

            fr[s[h]-'A']--;
            return false;
        } 
        return true;
   }

public:
    int characterReplacement(string s, int k) {
        vector<ll> fr(26,0);
        ll l=0,h=0,mx=1,n=s.length();
        fr[s[h]-'A']++;
        // cout<<s[h]<<"+\n";
        while(l<=h && h<n)
        {
            while(h+1<n && possible(s,fr,l,h+1,k))
            {
                h++;
            }
            mx=max(mx,h-l+1);
            // cout<<s[l]<<"-\n";
            fr[s[l]-'A']--;
            l++;
            if(h<l && l<n) 
            {
                fr[s[l]-'A']++;
                // cout<<s[l]<<"+\n";

                h=l;
            }
        }
        return mx;
    }
        
};
// @lc code=end
// int main()
// {
//     string s;
//     cin>>s;
//     Solution S;
//     cout<<S.characterReplacement(s,0);
// }
