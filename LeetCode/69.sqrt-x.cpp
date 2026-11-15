/*
 * @lc app=leetcode id=69 lang=cpp
 *
 * [69] Sqrt(x)
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int mySqrt(int x) {
        int l=0,h=x,mid;

        while(l<=h)
        {
            mid=l+(h-l)/2;
            if(1LL*mid*mid<=x) l=mid+1;
            else h=mid-1;
        }
        return l-1;
    }
};
// @lc code=end

