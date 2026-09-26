/*
 * @lc app=leetcode id=20 lang=cpp
 *
 * [20] Valid Parentheses
 */

// @lc code=start
#include<bits/stdc++.h>
// #include "ListNode.h"
using namespace std;
class Solution {
    stack<char> par;
    bool isOpening(char &c)
    {
        if(c=='(' || c=='{' || c=='[') return true;
        return false;
    }
    bool rightClosing(char &f, char &l)
    {
        if(f=='(' && l==')') return true;
        else if(f=='{' && l=='}') return true;
        else if(f=='[' && l==']') return true;
        return false; 
    }
    
public:
    bool isValid(string s) {
        for(char c:s)
        {
            if(isOpening(c)) par.push(c);
            else
            {
                if(par.empty()) return false;
                char last=par.top();
                par.pop();
                if(!rightClosing(last,c)) return false;
            }
        }
        if(par.empty()) return true;
        while(!par.empty()) par.pop();
        return false;
    }
};
// @lc code=end

