/*
 * @lc app=leetcode id=242 lang=cpp
 *
 * [242] Valid Anagram
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> ch(26,0),ah(26,0);
        if(s.length() != t.length()) return false;

        for(int i=0;i<s.length();i++) 
        {
            ch[s[i]-'a']++;
            ah[t[i]-'a']++;
        }
        for(int i=0;i<26;i++) if(ch[i]!=ah[i]) return false;
        return true;
    }
};
// @lc code=end

