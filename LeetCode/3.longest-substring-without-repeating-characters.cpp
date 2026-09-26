/*
 * @lc app=leetcode id=3 lang=cpp
 *
 * [3] Longest Substring Without Repeating Characters
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int pr=0,ans=0,l=0,h=0,cnt[257],n=s.length();
        if(n==1) return 1;
        for(int i=0;i<257;i++) cnt[i]=0;
        
        while(h<n && l<n)
        {
            while(h<n && cnt[s[h]]+1!=2)
            {
                cnt[s[h]]++;
                h++;
            }
            cout<<h<<" "<<l<<"\n";
            if(h==n)
            {
                ans=max(ans,h-l);
                break;
            } 
            ans=max(ans,h-l);
            while(l<n && cnt[s[l]]+1!=2)
            {
                cnt[s[l]]--;
                l++;
            }
            cnt[s[l]]--;
            l++;
        }
        return ans;
    }
};
// @lc code=end
