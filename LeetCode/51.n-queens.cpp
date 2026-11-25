/*
 * @lc app=leetcode id=51 lang=cpp
 *
 * [51] N-Queens
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    void flag(const int& i, const int& j, const int& n,const bool& f,bool* rowBlock,bool* colBlock,bool* diagBlock,bool* rDiagBlock) 
    {
        rowBlock[i]=f;
        colBlock[j]=f;
        int f1=i+j,f2=n+i-j-1;
        diagBlock[f1]=f;
        rDiagBlock[f2]=f;
    }

    
    void tryPlace(const int& i, const int& j, const int& n,bool* rowBlock,bool* colBlock,bool* diagBlock,bool* rDiagBlock,vector<vector<string>> &ans,vector<string> &temp) 
    {
        if(i>=n) 
        {
            ans.push_back(temp);   
            return;
        }

        for(int p=0;p<n;p++)
        {
            int f1=i+p,f2=n+i-p-1;
            if(!(rowBlock[i] || colBlock[p] || diagBlock[f1] || rDiagBlock[f2]))
            {
                flag(i,p,n,true,rowBlock,colBlock,diagBlock,rDiagBlock);
                temp[i][p]='Q';
                tryPlace(i+1,0,n,rowBlock,colBlock,diagBlock,rDiagBlock,ans,temp);
                temp[i][p]='.';
                flag(i,p,n,false,rowBlock,colBlock,diagBlock,rDiagBlock);
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        string s="";
        for(int i=0;i<n;i++) s+='.';
        vector<string> temp(n,s);

        bool rowBlock[n],colBlock[n],diagBlock[2*n-1],rDiagBlock[2*n-1];

        memset(rowBlock, false, sizeof(rowBlock));
        memset(colBlock, false, sizeof(colBlock));
        memset(diagBlock, false, sizeof(diagBlock));
        memset(rDiagBlock, false, sizeof(rDiagBlock));

        tryPlace(0,0,n,rowBlock,colBlock,diagBlock,rDiagBlock,ans,temp);
        return ans;
    }
};
// @lc code=end

