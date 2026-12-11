/*
 * @lc app=leetcode id=137 lang=cpp
 *
 * [137] Single Number II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0,cnt[32];
        memset(cnt,0,sizeof(cnt));
        
        for(auto i:nums)
        {
            for(int j=0;j<32;j++)
            {
                if(i & 1) cnt[j]++;
                cnt[j]%=3;
                i=i>>1;
            }
        }
        for(int i=0;i<32;i++)
        {
            if(cnt[i]) ans|=(1<<i);
        }
        return ans;
    }
};
// @lc code=end

