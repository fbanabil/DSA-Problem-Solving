/*
 * @lc app=leetcode id=49 lang=cpp
 *
 * [49] Group Anagrams
 */

// @lc code=start

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& s) {
        vector<vector<string>>  ans;
        unordered_map<string,vector<string>> m;
        for(ll i=0;i<s.size();i++)
        {
            string ss=s[i];
            sort(ss.begin(),ss.end());
            m[ss].push_back(s[i]);
        }
        for(auto i:m)
        {
            ans.push_back(i.second); 
        }
        return ans;
    }
};
// @lc code=end

