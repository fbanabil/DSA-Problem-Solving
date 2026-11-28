/*
 * @lc app=leetcode id=191 lang=cpp
 *
 * [191] Number of 1 Bits
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int hammingWeight(int n) {
        int ans=0;
        while(n)
        {
            if(n&1) ans++;
            n=n>>1;
        }
        return ans;
    }
};
// @lc code=end

