/*
 * @lc app=leetcode id=6 lang=cpp
 *
 * [6] Zigzag Conversion
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 

// @lc code=start
class Solution {
    void Assign(vector<string> &v,string &s,int n,int rowNum,int phase=0)
    {
        int present=0;
        for(int i=0;i<n;i++)
        {
            v[present].push_back(s[i]);
            if(phase==0)
            {
                if(present==rowNum-1)
                {
                    phase=1;
                    present--;
                }
                else present++;
            }
            else if(phase==1)
            {
                if(present==0)
                {
                    phase=0;
                    present++;
                }
                else present--;
            }
            
        }
    }


public:
    string convert(string s, int numRows) 
    {
        int n=s.length();
        if(numRows==1 || n==1 || n==2) return s;

        vector<string> v(numRows);
        Assign(v,s,n,numRows);

        string ans="";
        for(int i=0;i<numRows;i++)
        {
            ans+=v[i];
        }

        return ans;
    }
};
// @lc code=end

