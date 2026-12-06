/*
 * @lc app=leetcode id=172 lang=cpp
 *
 * [172] Factorial Trailing Zeroes
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {    
public:
    int trailingZeroes(int n) {
        if(n<5) return 0;
        int ans=0;
        while(n)
        {
            ans+=n/5;
            n/=5;
        }
        return ans;
    }
};
// @lc code=end

