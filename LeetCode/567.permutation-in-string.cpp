/*
 * @lc app=leetcode id=567 lang=cpp
 *
 * [567] Permutation in String
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool substringMatch(vector<int> &f1,vector<int> &f2)
    {
        for(int i=0;i<26;i++) if(f1[i]!=f2[i]) return false;
        return true;
    }
public:
    bool checkInclusion(string &s1, string &s2) {
        int l1=s1.length(),l2=s2.length();
        if(l1>l2) return false;
        vector<int> f1(26,0),f2(26,0);

        for(int i=0;i<l1;i++) f1[s1[i]-'a']++,f2[s2[i]-'a']++;
        
        if(substringMatch(f1,f2)) return true;

        for(int i=l1;i<l2;i++)
        {
            f2[s2[i-l1]-'a']--;
            f2[s2[i]-'a']++;
            if(substringMatch(f1,f2)) return true;
        }
        return false;
    }
};
// @lc code=end

