/*
 * @lc app=leetcode id=66 lang=cpp
 *
 * [66] Plus One
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int x=1;
        for(int i=digits.size()-1;i>=0;i--)
        {
            int p=x+digits[i];
            digits[i]=p%10;
            x=p/10;
        }        
        if(x==1)
        {
            digits.insert(digits.begin(),1);
        }
        return digits;
    }
};
// @lc code=end

