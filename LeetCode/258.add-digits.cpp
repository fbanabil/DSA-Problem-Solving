/*
 * @lc app=leetcode id=258 lang=cpp
 *
 * [258] Add Digits
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int addDigits(int num) {
        int ans=num;
        while(ans/10!=0)
        {
            ans=0;
            while(num)
            {
                ans+=(num%10);
                num/=10;
            }
            num=ans;
        }
        return ans;
    }
};
// @lc code=end

