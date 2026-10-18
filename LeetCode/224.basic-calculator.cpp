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

    int calc(char &op, int num, int &ans)
    {
        if(op=='-') return ans-num;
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
    int calculate(string &s) {
        int ans=0, n=s.length();
        string sp="";
        vector<string> st;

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
                    st.push_back(mediate(q,ss));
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
            }
            else
            {
                sp+=s[i];
            }
        }
        if(sp.length()!=0) st.push_back(sp);

    
        printSt(st);
        return ans;
    }
};
// @lc code=end

