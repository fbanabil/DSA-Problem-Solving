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

    int calc(string &op, int num, int &ans, bool ng)
    {
        if(op[0]=='-') 
        {
            if(ng) return ans+num;
            return ans-num;
        }
        if(ng) return ans-num;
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
    
    bool revert(bool neg)
    {
        if(neg) return false;
        return true;
    }

public:
    int calculate(string &s) {
        int ans=0, n=s.length();
        string sp="";
        vector<string> st;
        vector<bool> neg(n,false);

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




        vector<int> st1;
        unordered_map<int,int> brs;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(') st1.push_back(i);
            else if(s[i]==')')
            {
                brs[st1.back()]=i;
                neg[st1.back()]=true;
                neg[i]=true;
                st1.pop_back();
            }
        }




        bool ng=false;
        for(int i=0;i<st.size();i++)
        {
            if(neg[i]) revert(ng);
            if(st[i]=="-" || st[i]=="+") ans=calc(st[i], stoi(st[i+1]),ans,ng);
        }
    
        return ans;
    }
};
// @lc code=end

