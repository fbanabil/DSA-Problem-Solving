/*
 * @lc app=leetcode id=50 lang=cpp
 *
 * [50] Pow(x, n)
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    double myPow(long double x, int n) {
        if(n==0||x==1) return 1;
        if(n==1) return x;
        double q;
        if(n%2) q=x*myPow(x,abs(n)-1);
        else
        {
            long double p=myPow(x,abs(n)/2);
            q=p*p;
        }
        if(n<0) return 1/q;
        return q;
    }
};
// @lc code=end

