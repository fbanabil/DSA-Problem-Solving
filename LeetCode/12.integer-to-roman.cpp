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
    int pr=0;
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
        for(int i=pr;i<v.size();i++)
        {
            if(v[i]<=p)
            {
                return {mp[v[i]],p-v[i]};
            }
            else pr++;
        }

        return {"",0};
    }

    
    bool isTens(int p)
    {
        for(int i=0;i<4;i++) if(pow(10,i)==p) return true;
        return false;
    }


    void createRules()
    {
        int n=v.size();
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<i+3 && j<v.size();j++)
            {
                if(isTens(v[j]))
                {
                    mp[(v[i]-v[j])]=mp[v[j]]+mp[v[i]];
                    v.push_back((v[i]-v[j]));
                }
            }
        }
        sort(v.begin(),v.end(),greater<int>());
    }


public:
    string intToRoman(int num) {
        string ans="";
        createRules();
        for(auto i:v) cout<<i<<" "<<mp[i]<<"\n";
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

