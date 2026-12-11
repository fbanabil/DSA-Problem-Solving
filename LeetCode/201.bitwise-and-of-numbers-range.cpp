/*
 * @lc app=leetcode id=201 lang=cpp
 *
 * [201] Bitwise AND of Numbers Range
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int rangeBitwiseAnd(int left, int right) 
    {
        int shift=0;
        while(left<right) 
        {
            left>>=1;
            right>>=1;
            shift++;
        }
        return left<<shift;
    }
};
// @lc code=end

