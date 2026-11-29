#include <cstdint>
#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>
#include <queue>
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
    int getMinimumDifference(TreeNode* root) {
        queue<TreeNode*> q;
        priority_queue<int> pq;
        q.push(root);
        while (!q.empty()) {
            TreeNode* curr = q.front();
            pq.push(curr->val);
            q.pop();

            if(curr->left) q.push(curr->left);
            if(curr->right) q.push(curr->right);
        }
        int last = pq.top();
        pq.pop();
        int mini = INT32_MAX;
        while (!pq.empty()) {
            mini = min(mini,abs(last-pq.top()));
            last = pq.top();
            pq.pop();
        }
        return mini;
    }
};



int main(){
    TreeNode* root = buildTree("[236,104,701,null,227,null,911]");
    auto answer = Solution().getMinimumDifference(root);
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    std::cout << answer <<endl;
    return 0;
}
