/*
 * @lc app=leetcode id=1046 lang=cpp
 *
 * [1046] Last Stone Weight
 */

// @lc code=start

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> q;
        for(int i:stones) q.push(i);

        while(q.size()>1)
        {
            int pp=q.top();
            q.pop();
            int t=q.top();
            q.pop();
            pp=abs(pp-t);
            if(pp!=0) q.push(pp);
        }
        return (q.size()==0)?  0 : q.top();
    }
};
// @lc code=end

