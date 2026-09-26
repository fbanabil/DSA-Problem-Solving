/*
 * @lc app=leetcode id=733 lang=cpp
 *
 * [733] Flood Fill
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;


class Solution {

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc]==color) return image;
        int tmp=image[sr][sc],m=image.size(),n=(m!=0)?image[0].size():0; 
        image[sr][sc]=color;
        if(sr>0 && image[sr-1][sc]==tmp) floodFill(image,sr-1,sc,color);
        if(sc>0 && image[sr][sc-1]==tmp) floodFill(image,sr,sc-1,color);
        if(sr<m-1 && image[sr+1][sc]==tmp) floodFill(image,sr+1,sc,color);
        if(sc<n-1 && image[sr][sc+1]==tmp) floodFill(image,sr,sc+1,color); 
        
        return image;
    }
};
// @lc code=end

