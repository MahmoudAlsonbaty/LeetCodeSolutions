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
    bool isCompleteTree(TreeNode* root) {
        queue<pair<TreeNode*,int>> q;
        q.push(make_pair(root,0));
        vector<vector<TreeNode*>> v;
        while (!q.empty()){
            TreeNode* curr = q.front().first;
            int level = q.front().second;
            q.pop();
            if(v.size() <= level){
                v.push_back({curr});
            }else{
                v[level].push_back(curr);
            }
            q.push(make_pair(curr->left,level+1));
            q.push(make_pair(curr->right,level+1));
        }
        for(int i = 0;i<v.size();i++){
            bool hasFlipped = false;

            for(int j = 0;j<v[i].size();j++){
                if(v[i][j] == nullptr){
                    if(i != v.size()-1) return false;
                    if(!hasFlipped){
                        hasFlipped = true;
                        continue;
                    }
                }else{
                    if(hasFlipped){

                        return false;
                    }
                }
            }
        }
        return true;
        
    }
};



int main(){
    cout << pow(2,3);
    // auto answer = Solution().isCompleteTree();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
