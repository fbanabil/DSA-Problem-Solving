/*
 * @lc app=leetcode id=30 lang=cpp
 *
 * [30] Substring with Concatenation of All Words
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
    unordered_map<string,bool> checked;

    bool isConPer(string &s, unordered_map<string,int> &mp, int ws,int l,int h)
    {
        // cout<<l<<" "<<h<<"\n";

        unordered_map<string,int> mm;
        string sp="";
        for(int i=l;i<=h;i++) sp+=s[i];
        if(checked.count(sp)) return checked[sp];

        string ss="";
        for(int i=l;i<=h;i++)
        {
            ss.push_back(s[i]);
            // cout<<ss.length()<<"\n";
            if(ss.length()<ws) continue;
            if(!mp.count(ss)) 
            {
                checked[sp]=false;
                return false;
            }
            mm[ss]++;
            if(mp[ss]-mm[ss]<0) 
            {
                checked[sp]=false;
                return false; 
            }
            ss="";
        }
        checked[sp]=true;
        return true;
    }

public:
    vector<int> findSubstring(string s, vector<string>& words) {
        unordered_map<string,int> mp;
        
        vector<int> ans;

        for(auto &word:words) mp[word]++;

        int ws=words[0].size();
        int tot=ws*words.size();

        if(tot>s.size()) return ans;

        int l=0,h=0;
        while((h+1)-l+1<=tot) h++;
        while(h<s.length())
        {
            bool b=isConPer(s,mp,ws,l,h);
            if(b) ans.push_back(l);
            h++;
            l++;
        }

        return ans;
    }
};
// @lc code=end

