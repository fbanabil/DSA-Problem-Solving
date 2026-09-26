/*
 * @lc app=leetcode id=2335 lang=cpp
 *
 * [2335] Minimum Amount of Time to Fill Cups
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int fillCups(vector<int>& amount) {
        return max(*max_element(amount.begin(),amount.end()),(accumulate(amount.begin(),amount.end(),0)+1)/2);
    }
};
// @lc code=end

