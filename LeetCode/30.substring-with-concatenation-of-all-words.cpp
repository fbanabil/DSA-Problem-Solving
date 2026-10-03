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
    bool isConPer(const string &s, unordered_map<string,int> &mp, int ws)
    {
        unordered_map<string,int> mm;
        for(int i = 0; i < s.size(); i += ws)
        {
            string ss = s.substr(i, ws);
            if(!mp.count(ss)) return false;
            mm[ss]++;
            if(mm[ss] > mp[ss]) return false;
        }

        return true;
    }

public:
    vector<int> findSubstring(string s, vector<string>& words) {
        unordered_map<string,int> mp;
        unordered_map<string,bool> checked;
        vector<int> ans;

        for(auto &word:words) mp[word]++;

        int ws=words[0].size();
        int tot=ws*words.size();

        if(tot>s.size()) return ans;

        for(int i=0;i+tot<=s.size();i++)
        {
            string ss = s.substr(i,tot);
            if(checked.count(ss))
            {
                if(checked[ss]) ans.push_back(i);
                continue;
            }
            bool valid=isConPer(ss,mp,ws);
            checked[ss]=valid;
            if(valid) ans.push_back(i);
        }

        return ans;
    }
};
// @lc code=end

