#include <cstdint>
#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>
using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        unordered_map<TreeNode*,int> heightMap;
        int maxi= INT32_MIN;
        heightDFS(heightMap,root,maxi);
        int sol =  heightMap[root->left] + heightMap[root->right];
        return maxi;
    }
    int heightDFS(unordered_map<TreeNode*,int>& heightMap,TreeNode* root,int& maxi){
        if(root == nullptr) return 0;
        int left = heightDFS(heightMap, root->left,maxi);
        int right = heightDFS(heightMap,root->right,maxi);
        int h = max(left,right)+1;
        maxi = max(maxi, left+right);
        heightMap[root] = h;
        return h;
    }
};



int main(){
    TreeNode* root = buildTree("[1,2,3,4,5]");
    auto answer = Solution().diameterOfBinaryTree(root);
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    std::cout << answer <<endl;
    return 0;
}
