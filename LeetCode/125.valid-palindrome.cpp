/*
 * @lc app=leetcode id=125 lang=cpp
 *
 * [125] Valid Palindrome
 */

// @lc code=start

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPalindrome(string &s) {
       int len=s.length();
       int i=0,j=len-1;
        while(i<j)
        {
            while(i<len && !isalnum(s[i])) i++;
            while(j>=0 && !isalnum(s[j])) j--;
            if(i<j)
            {
                if(tolower(s[i])!=tolower(s[j])) return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
// @lc code=end




