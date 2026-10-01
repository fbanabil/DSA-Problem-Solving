/*
 * @lc app=leetcode id=167 lang=cpp
 *
 * [167] Two Sum II - Input Array Is Sorted
 */

 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 

// @lc code=start
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();

        int l=0,h=n-1;

        while(l<h)
        {
            int p=numbers[l]+numbers[h];
            if(p==target) return vector<int> {l+1,h+1};

            if(p>target) h--;
            else l++;
        }

        return {0,0};
    }
};
// @lc code=end

