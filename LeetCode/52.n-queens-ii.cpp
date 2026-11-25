/*
 * @lc app=leetcode id=52 lang=cpp
 *
 * [52] N-Queens II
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

    
    void tryPlace(const int& i, const int& j, const int& n,bool* rowBlock,bool* colBlock,bool* diagBlock,bool* rDiagBlock,int& ans) 
    {
        if(i>=n) 
        {
            ans++;
            return;
        }

        for(int p=0;p<n;p++)
        {
            int f1=i+p,f2=n+i-p-1;
            if(!(rowBlock[i] || colBlock[p] || diagBlock[f1] || rDiagBlock[f2]))
            {
                flag(i,p,n,true,rowBlock,colBlock,diagBlock,rDiagBlock);
                tryPlace(i+1,0,n,rowBlock,colBlock,diagBlock,rDiagBlock,ans);
                flag(i,p,n,false,rowBlock,colBlock,diagBlock,rDiagBlock);
            }
        }
    }

public:
    int totalNQueens(int n) {
        int ans=0;
        bool rowBlock[n],colBlock[n],diagBlock[2*n-1],rDiagBlock[2*n-1];

        memset(rowBlock, false, sizeof(rowBlock));
        memset(colBlock, false, sizeof(colBlock));
        memset(diagBlock, false, sizeof(diagBlock));
        memset(rDiagBlock, false, sizeof(rDiagBlock));
        
        tryPlace(0,0,n,rowBlock,colBlock,diagBlock,rDiagBlock,ans);
        return ans;
    }
};
// @lc code=end

