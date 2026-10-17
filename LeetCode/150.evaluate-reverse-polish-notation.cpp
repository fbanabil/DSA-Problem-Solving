/*
 * @lc app=leetcode id=150 lang=cpp
 *
 * [150] Evaluate Reverse Polish Notation
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {
    bool Operator(string &s)
    {
        if(s.length()!=1) return false;
        if(s[0]=='+' || s[0]=='-' || s[0]=='*' || s[0]=='/') return true;
        return false;
    }

    int Do_Operation(int &x, int &y, string &p)
    {
        if(p[0]=='-') return x-y;
        if(p[0]=='+') return x+y;
        if(p[0]=='*') return x*y;
        if(p[0]=='/') return x/y;
        return 0;
    }

public:
    int evalRPN(vector<string>& tokens) {
        int n=tokens.size();
        stack<int> st;

        for(int i=0;i<n;i++)
        {
            if(!Operator(tokens[i])) st.push(stoi(tokens[i]));
            else
            {
                int y=st.top();
                st.pop();
                int x=st.top();
                st.pop();
                st.push(Do_Operation(x,y,tokens[i]));
            }
        }

        return st.top();
    }
};
// @lc code=end

