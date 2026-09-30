/*
 * @lc app=leetcode id=28 lang=cpp
 *
 * [28] Find the Index of the First Occurrence in a String
 */

  
 #include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
  

// @lc code=start
class Solution {
public:
    int strStr(string haystack, string needle) {
        int n1=haystack.length(),n2=needle.length();
        for(int i=0;i<n1-n2+1;i++)
        {
            if(haystack.substr(i,n2)==needle) return i;
        }
        return -1;
    }
};
// @lc code=end

