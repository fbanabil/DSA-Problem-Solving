/*
 * @lc app=leetcode id=12 lang=cpp
 *
 * [12] Integer to Roman
 */

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    unordered_map<int, string> mp = {
            {1, "I"},
            {5, "V"},
            {10, "X"},
            {50, "L"},
            {100, "C"},
            {500, "D"},
            {1000, "M"}
        };
    vector<int> v= {1000,500,100,50,10,5,1};


    pair<string,int> toRom(int p)
    {
        cout<<p<<" ";
        for(int i=0;i<v.size();i++)
        {
            if(v[i]<=p)
            {
                string s=mp[v[i]];
                int pp=p-v[i];
                cout<<"A "<<s<<" "<<pp<<"\n";
                return {mp[v[i]],p-v[i]};
            }
            else if(i+1<v.size() && (v[i]-v[i+1])<=p && v[i]-v[i+1]!=v[i+1])
            {
                string s=mp[v[i+1]]+mp[v[i]];
                int pp=p-(v[i]-v[i+1]);
                cout<<"B "<<s<<" "<<pp<<"\n";
                return {mp[v[i+1]]+mp[v[i]],p-(v[i]-v[i+1])};
            }
        }

        return {"",0};
    }

public:
    string intToRoman(int num) {
        string ans="";
        while(num>0)
        {
            pair<string,int> pr=toRom(num);
            ans=ans+pr.first;
            num=pr.second;
        }
        return ans;
    }
};
// @lc code=end

