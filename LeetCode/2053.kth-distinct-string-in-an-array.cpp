/*
 * @lc app=leetcode id=2053 lang=cpp
 *
 * [2053] Kth Distinct String in an Array
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for(string& s:arr) freq[s]++;
        
        for(string& s:arr) 
        {
            if(freq[s]==1) 
            {
                k--;
                if(k==0) return s;
            }
        }
        return "";
    }
};
// @lc code=end

