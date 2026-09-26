/*
 * @lc app=leetcode id=202 lang=cpp
 *
 * [202] Happy Number
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    int sq(int p)
    {
        int res=0;
        while(p!=0)
        {
            int q=p%10;
            res+=(q*q);
            p/=10;
        }
        return res;
    }
public:
    bool isHappy(int n) {
        if(n==1) return true;
        int t=10;
        while(t--)
        {
            n=sq(n);
            if(n==1) return true;
        }
        return false;
    }
};
// @lc code=end

