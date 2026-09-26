/*
 * @lc app=leetcode id=344 lang=cpp
 *
 * [344] Reverse String
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int len=s.size();
        char c;
        for(int i=0;i<len/2;i++)
        {
            c=s[i];
            s[i]=s[len-1-i];
            s[len-1-i]=c;
        }
    }
};
// @lc code=end

