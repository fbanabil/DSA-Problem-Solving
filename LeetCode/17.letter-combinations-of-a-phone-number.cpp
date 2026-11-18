/*
 * @lc app=leetcode id=17 lang=cpp
 *
 * [17] Letter Combinations of a Phone Number
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    unordered_map<char, string> ump;

    void setUmp()
    {
        ump['2'] = "abc";
        ump['3'] = "def";
        ump['4'] = "ghi";
        ump['5'] = "jkl";
        ump['6'] = "mno";
        ump['7'] = "pqrs";
        ump['8'] = "tuv";
        ump['9'] = "wxyz";
    }

    vector<string> getMultiplication(vector<string> &s,string t)
    {
        vector<string> ret;
        for(auto i:s)
        {
            for(auto j:t)
            {
                string ss=i+j;
                ret.push_back(ss);
            }
        }
        return ret;
    }

public:
    vector<string> letterCombinations(string digits) {
        vector<string> final;
        if(digits.size()==0) return final;
        setUmp();
        for(auto i:ump[digits[0]])
        {
            string ss="";
            ss+=i;
            final.push_back(ss);
        }

        for(int i=1;i<digits.length();i++)
        {
            final=getMultiplication(final,ump[digits[i]]);
        }

        return final;
    }
};
// @lc code=end

