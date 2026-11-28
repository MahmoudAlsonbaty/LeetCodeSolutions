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
    int sumOfLeftLeaves(TreeNode* root) {
        queue<TreeNode*> q;
        if(!(root->left) && !(root->right)) return 0;
        q.push(root);
        int sum = 0;
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();

            if(curr->left){
                if(!(curr->left->left) && !(curr->left->right)){
                    sum += curr->left->val;
                }
                q.push(curr->left);
            }
            if(curr->right) q.push(curr->right);
        }
        return sum;
    }
};



int main(){

    // auto answer = Solution().sumOfLeftLeaves();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
