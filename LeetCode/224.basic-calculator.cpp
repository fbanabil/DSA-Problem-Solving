/*
 * @lc app=leetcode id=224 lang=cpp
 *
 * [224] Basic Calculator
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class Solution {

    int calc(string &op, int num, int &ans)
    {
        if(op[0]=='-') return ans-num;
        return ans+num;
    }

    string mediate(string &op1, string &op2)
    {
        if(op1[0]==op2[0]) return "+";
        return "-";
    }

    void printSt(vector<string> st)
    {
        for(auto i:st) cout<<i<<" "; 
        cout<<"\n";
    }
    

public:
    int calculate(string s) {
        int ans=0, n=s.length();
        string sp="";
        vector<string> st;
        int neg=0;
        if(s[0]!='-') st.push_back("+");

        for(int i=0;i<n;i++)
        {
            if(s[i]=='-' || s[i]=='+')
            {
                if(sp.length()!=0)
                {
                    st.push_back(sp);
                    sp="";
                }

                if(!st.empty() && (st.back()=="-" || st.back()=="+"))
                {
                    string q=st.back();
                    st.pop_back();
                    string ss="";
                    ss+=s[i];
                    string qq=mediate(q,ss);
                    if(neg)
                    {
                        if(qq=="+") qq="-";
                        else qq="+";
                    } 
                    st.push_back(qq);
                    
                }
                else
                {
                    string ss="";
                    ss=s[i];
                    st.push_back(ss);
                }
            }
            else if(s[i]==' ' || s[i]==')' || s[i]=='(')
            {
                if(sp.length()!=0)
                {
                    st.push_back(sp);
                    sp="";
                }
                if(s[i]=='(' && st.size()!=0 && st.back()=="-")
                {
                    neg = neg^1;
                }
            }
            else
            {
                sp+=s[i];
            }
        }
        if(sp.length()!=0) st.push_back(sp);

        for(int i=0;i<st.size();i++)
        {
            if(st[i]=="-" || st[i]=="+") ans=calc(st[i], stoi(st[i+1]),ans);
        }
    
        return ans;
    }
};
// @lc code=end

