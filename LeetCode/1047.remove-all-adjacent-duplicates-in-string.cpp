/*
 * @lc app=leetcode id=1047 lang=cpp
 *
 * [1047] Remove All Adjacent Duplicates In String
 */

// @lc code=start
#include<bits/stdc++.h>
// #include "ListNode.h"
using namespace std;
class Solution {
public:
    string removeDuplicates(string s) {
        queue<char> q;
        stack<char> st;
        string ans="";
        for(int i=0;i<s.length();i++) q.push(s[i]);
        while(!q.empty())
        {
            if(st.empty())
            {
                st.push(q.front());
                q.pop();
            }
            else
            {
                char f=q.front();
                q.pop();
                if(f==st.top())
                {
                    st.pop();
                }
                else st.push(f);
            }
        }
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};
// @lc code=end

