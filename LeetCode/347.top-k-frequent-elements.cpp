/*
 * @lc app=leetcode id=347 lang=cpp
 *
 * [347] Top K Frequent Elements
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    int fr[20002]={0};
    int present[10002]={0};
    int putIndex(int &p)
    {
        if(p<0) return 1e4-p;
        return p;
    }
    int getNumber(int &p)
    {
        if(p>1e4) return 1e4-p;
        return p;
    }
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        for(auto i:nums) fr[putIndex(i)]++;
        
        unordered_map<int,vector<int>> mp(10002);
        for(int i=20001;i>=0;i--)
        {
            if(fr[i]!=0) 
            {
                mp[fr[i]].push_back(getNumber(i));
                present[fr[i]]=1;
            }
        }
        vector<int> ans;
        for(int i=10001;i>=0;i--)
        {
            if(present[i]) 
            {
                for(auto j:mp[i]) ans.push_back(j);
                k-=mp[i].size();
            }
            if(k<=0) break;
        }
        return ans;
    }
};
// @lc code=end

