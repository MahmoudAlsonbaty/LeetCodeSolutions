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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<pair<TreeNode*,int>> q;
        q.push(make_pair(root,0));
        vector<vector<int>> v;
        while(!q.empty()){
            TreeNode* curr = q.front().first;
            int level = q.front().second;
            q.pop();
            if(v.size() <= level){
                v.push_back({curr->val});
            }else{
                v[level].push_back(curr->val);
            }

            if(curr->left) q.push(make_pair(curr->left,level+1));
            if(curr->right) q.push(make_pair(curr->right,level+1));
        }
        for(int i = 0;i<v.size();i++){
            if(i%2 == 0) reverse(v[i].begin(),v[i].end());
        }
        return v;
    }
};



int main(){

    // auto answer = Solution().zigzagLevelOrder();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
