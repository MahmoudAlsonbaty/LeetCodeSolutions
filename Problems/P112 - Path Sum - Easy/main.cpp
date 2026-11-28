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
    bool hasPathSum(TreeNode* root, int targetSum) {
        return pathDFS(root,targetSum,0);
    }
    bool pathDFS(TreeNode* root, int target,int current){
        if(!root) return false;
        if(!(root->left) && !(root->right)){
            if(current + root->val == target) return true;
            return false;
        }
        bool l = false;
        bool r = false;
        if(root->left) l = pathDFS(root->left,target,root->val+current);
        if(root->right) r = pathDFS(root->right,target,root->val+current);

        return (l || r);
    }
};



int main(){

    // auto answer = Solution().hasPathSum();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
