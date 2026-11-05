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
    unordered_map<int,int> mp;
    vector<string> tokens;
    void Tokenize(string &s)
    {
        
        string ss="";
        int n=s.length();

        for(int i=0;i<n;i++)
        {
            if(s[i]==' ') 
            {
                if(ss.length()>0)
                {
                    tokens.push_back(ss);
                    ss="";
                }
                continue;
            }
            else if(s[i]=='(' || s[i] == ')' || s[i]=='+' || s[i]=='-')
            {
                if(ss.length()>0)
                {
                    tokens.push_back(ss);
                    ss="";
                }
                string sp="";
                sp+=s[i];
                tokens.push_back(sp);
            }
            else ss+=s[i];
        }
        if(ss.length()>0)
        {
            tokens.push_back(ss);
            ss="";
        }
    }

    bool isOp(string &s) 
    {
        if(s[0]=='+' || s[0]=='-') return true;
        return false;
    }
    
    string mediate(string &op1, string &op2)
    {
        if(op1[0]==op2[0]) return "+";
        return "-";
    }

    void put(int l,int h,vector<int> &v,vector<string> &tokens)
    {
        int in=l,toPut=0;
        string op="+";
        for(int i=l+1;i<h;i++)
        {
            if(isOp(tokens[i]))
            {
                if(op!="*")
                {
                    op=mediate(tokens[i],op);
                }
                else op=tokens[i];
                
            } 
            else if(tokens[i]=="(")
            {
                if(op=="+")toPut+=v[i];
                else if(op=="-")toPut-=v[i];
                op="*";
                i=mp[i];
            }
            else
            {
                if(op=="+") toPut+=stol(tokens[i]);
                else toPut-=stol(tokens[i]);
                op="*";
            }
        }
        v[in]=toPut;
    }


public:
    int calculate(string &s) {
        int ans=0;
        s='('+s+')';
        Tokenize(s);

        int n=tokens.size();
        vector<int> v(n,0),x;

        stack<int> st;
        

        for(int i=0;i<n;i++)
        {
            if(tokens[i]=="(") st.push(i);
            else if(tokens[i]==")")
            {
                int p=st.top();
                st.pop();
                mp[p]=i;
                x.push_back(p);
            }
        }

        for(auto i:x)
        {
            put(i,mp[i],v,tokens);
        }
        ans=v[0];
        return ans;
    }
};
// @lc code=end

