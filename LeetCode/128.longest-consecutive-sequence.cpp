/*
 * @lc app=leetcode id=128 lang=cpp
 *
 * [128] Longest Consecutive Sequence
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        map<ll,ll> m;
        ll n=nums.size();
        if(n==0) return 0;
        for(ll i=0;i<n;i++)
        {
            m[nums[i]]++;
            // cout<<nums[i]<<" ";
        }
        // cout<<"\n";
        ll present=-1,prev=-1e9-1,ck=1,ans=1;

        for(auto i:m)
        {
            // cout<<i.first<<"\n";
            present=i.first;
            if(prev==-1e9-1)
            {
                prev=i.first;
                continue;
            }
            cout<<prev<<" "<<present<<" ";
            if(present==prev+1)
            {
                ck++;
            }
            else ck=1;
            prev=present;

            cout<<ck<<"\n";
            ans=max(ans,ck);
        }
        return (int)ans;
    }
};
// @lc code=end

// int main()
// {
//     int n;
//     cin>>n;
//     vector<int> nums(n);
//     for(ll i=0;i<n;i++) cin>>nums[i];
//     Solution S;
//     cout<<S.longestConsecutive(nums);
    
// }
