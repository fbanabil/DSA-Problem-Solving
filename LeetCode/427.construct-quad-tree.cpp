/*
 * @lc app=leetcode id=427 lang=cpp
 *
 * [427] Construct Quad Tree
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


// @lc code=start

// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};



class Solution {
    pair<pair<int,int>,pair<int,int>> getRanges(pair<pair<int,int>,pair<int,int>> &ranges, int f)
    {
        pair<int,int> rowRanges=ranges.first, colRanges=ranges.second;
        if(f==0) return {{rowRanges.first,rowRanges.first+(rowRanges.second-rowRanges.first)/2},{colRanges.first,colRanges.first+(colRanges.second-colRanges.first)/2}};

        else if(f==1) return {{rowRanges.first,rowRanges.first+(rowRanges.second-rowRanges.first)/2},{colRanges.first+(colRanges.second-colRanges.first)/2+1,colRanges.second}};
        
        else if(f==2) return {{rowRanges.first+(rowRanges.second-rowRanges.first)/2+1,rowRanges.second},{colRanges.first,colRanges.first+(colRanges.second-colRanges.first)/2}};
        
        else  return {{rowRanges.first+(rowRanges.second-rowRanges.first)/2+1,rowRanges.second},{colRanges.first+(colRanges.second-colRanges.first)/2+1,colRanges.second}};
    }
    

    int allSame(pair<pair<int,int>,pair<int,int>> &ranges,vector<vector<int>>& grid)
    {
        pair<int,int> rowRanges=ranges.first, colRanges=ranges.second;
        int q=grid[rowRanges.first][colRanges.first];

        for(int i=rowRanges.first;i<=rowRanges.second;i++)
        {
            for(int j=colRanges.first;j<=colRanges.second;j++) if(grid[i][j]!=q) return -1;
        }
        return q;
    }


    void getQuadTree(pair<pair<int,int>,pair<int,int>> &ranges,vector<vector<int>>& grid, Node* root, int pos)
    {
        pair<int,int> rowRanges=ranges.first, colRanges=ranges.second;
        
        int chk=allSame(ranges,grid);

        Node* temp=new Node(true,true);

        if(pos==0) root->topLeft=temp;
        else if(pos==1) root->topRight=temp;
        else if(pos==2) root->bottomLeft=temp;
        else root->bottomRight=temp;

        if(chk==-1)
        {
            temp->isLeaf=false;
            temp->val=true;
            pair<pair<int,int>,pair<int,int>> p=getRanges(ranges,0);
            getQuadTree(p,grid,temp,0);
            p=getRanges(ranges,1);
            getQuadTree(p,grid,temp,1);
            p=getRanges(ranges,2);
            getQuadTree(p,grid,temp,2);
            p=getRanges(ranges,3);
            getQuadTree(p,grid,temp,3);
            return;
        }
        else
        {
            temp->isLeaf=true;
            temp->val=chk;
        }
        return;
    }
public:
    Node* construct(vector<vector<int>>& grid) {
        int n=grid.size();
        pair<pair<int,int>,pair<int,int>> ranges ={{0,n-1},{0,n-1}};
        
        Node* root=new Node(1,false);
        int chk=allSame(ranges,grid);

        if(chk!=-1)
        {
            root->val=chk;
            root->isLeaf=true;
            return root;
        }

        pair<pair<int,int>,pair<int,int>> p=getRanges(ranges,0);
        getQuadTree(p,grid,root,0);
        p=getRanges(ranges,1);
        getQuadTree(p,grid,root,1);
        p=getRanges(ranges,2);
        getQuadTree(p,grid,root,2);
        p=getRanges(ranges,3);
        getQuadTree(p,grid,root,3);

        return root;
    }
};
// @lc code=end

