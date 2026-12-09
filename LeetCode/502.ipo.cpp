/*
 * @lc app=leetcode id=502 lang=cpp
 *
 * [502] IPO
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        if(*max_element(capital.begin(),capital.end())<=w)
        {
            nth_element(profits.begin(),profits.begin()+k,profits.end(),greater<>{});
            return accumulate(profits.begin(),profits.begin()+k,w);   
        }

        int n=capital.size();
        vector<pair<int,int>> caps(n);
        for(int i=0;i<n;i++)
        {
            caps[i]={capital[i],i};
        }
        
        sort(caps.begin(),caps.end());
        
        priority_queue<int> q;
        int l=0;
        while(k--)
        {
            while(l<n && caps[l].first<=w)
            {
                q.push(profits[caps[l].second]);
                l++;
            }
            if(q.empty()) break;
            w+=q.top();
            q.pop();
        }

        return w;
    }
};
// @lc code=end

