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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* dfs(TreeNode* root, TreeNode* p, TreeNode* q){
        if(root==nullptr){
            return nullptr;
        }
        if(root == p || root == q){
            return root;
        }
        //Explore left
        TreeNode* toLeft = dfs(root->left,p,q);
        //Explore left
        TreeNode* toRight = dfs(root->right,p,q);

        if(toLeft != nullptr && toRight != nullptr){
            return root;
        }else if(toRight == nullptr){
            return toLeft;
        }else if (toLeft == nullptr) {
            return toRight;
        }

        return nullptr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return dfs(root,p,q);
    }
};



int main(){

    // auto answer = Solution().lowestCommonAncestor();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
