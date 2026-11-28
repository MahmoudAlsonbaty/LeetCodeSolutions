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
        heightDFS(heightMap,root);
        int sol =  heightMap[root->left] + heightMap[root->right]+1;
        return sol;
    }
    int heightDFS(unordered_map<TreeNode*,int>& heightMap,TreeNode* root){
        if(root == nullptr) return -1;
        int left = heightDFS(heightMap, root->left);
        int right = heightDFS(heightMap,root->right);
        int h = max(left,right)+1;
        heightMap[root] = h;
        return h;
    }
};



int main(){

    auto answer = Solution().diameterOfBinaryTree();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
