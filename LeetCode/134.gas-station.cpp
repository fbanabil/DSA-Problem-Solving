/*
 * @lc app=leetcode id=134 lang=cpp
 *
 * [134] Gas Station
 */

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start=0, total=0, n=cost.size(), present=0, cnt=0;

        for(int i=0;i<n;i++) total+=cost[i];

        for(int i=0;i<2*n;i++)
        {
            int now=i%n;

            if(i%n==start) cnt++;
            if(cnt>1) return start;
            if(present+gas[now]>=cost[now]) present=((present+gas[now])-cost[now]);
            else 
            {
                present=0;
                start=(i+1)%n;
                cnt=0;
            }
        }

        return -1;
    }
};
// @lc code=end

