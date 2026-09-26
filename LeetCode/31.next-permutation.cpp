/*
 * @lc app=leetcode id=31 lang=cpp
 *
 * [31] Next Permutation
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
class Solution {
public:
    void nextPermutation(vector<int>& v) {
        vector<ll> vv;
        ll n=v.size();
        if(n<3)
        {
            if(n==1) return;
            swap(v[1],v[0]);
            return;
        }

        ll in=n-1;
        while(in-1>=0 && v[in-1]>=v[in]) in--;
        reverse(v.begin()+in,v.end());
        if(in==0) return;
        ll imb=100000000,nn=-1;
        for(ll i=in;i<n;i++)
        {
            if(v[i]>v[in-1])
            {
                if(v[i]<imb )
                {
                    imb=v[i];
                    nn=i;
                }
            }
        }
        if(nn!=-1) swap(v[in-1],v[nn]);
        return;
        
    }
};
// @lc code=end
