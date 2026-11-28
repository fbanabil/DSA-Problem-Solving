/*
 * @lc app=leetcode id=9 lang=cpp
 *
 * [9] Palindrome Number
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0 || (x!=0 && x%10==0)) return false;
        string s=to_string(x); 
        int len=s.length();
        for(int i=0;i<len/2;i++) if(s[i]!=s[len-1-i ]) return false;
        return true;       
    }
};
// @lc code=end

