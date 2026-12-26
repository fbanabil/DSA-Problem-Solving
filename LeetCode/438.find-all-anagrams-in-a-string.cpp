/*
 * @lc app=leetcode id=438 lang=cpp
 *
 * [438] Find All Anagrams in a String
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=s.length(),k=p.length();
        if (k>n) return {};

        unordered_map<char,int> mp1,mp2;
        for (char c:p) mp2[c]++;
        
        int required=mp2.size();
        int cnt=0;
        vector<int> ans;
        for (int i=0;i<n;i++) 
        {
            char in=s[i];
            mp1[in]++;
            if(mp2.count(in) && mp1[in]==mp2[in]) cnt++;

            if(i>=k) 
            {
                char del=s[i-k];
                if(mp2.count(del) && mp1[del]==mp2[del]) cnt--;
                mp1[del]--;
            }
            if(cnt==required) ans.push_back(i-k+1);
        }
        return ans;
    }
};
// @lc code=end

