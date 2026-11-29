#include <functional>
#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>
#include <map>
#include <queue>
#include <unordered_map>
#include <utility>
#include <vector>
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
 
#define mp(x,y) make_pair(x,y)
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> sol;
                                //row,column
        queue<pair<TreeNode*,pair<int,int>>> q;
        //                    row  elemnts in said row
        map<int,map<int, vector<int>>> myMap;
        q.push(mp(root,mp(0,0)));
        while (!q.empty()) {
            TreeNode* curr = q.front().first;
            int row = q.front().second.first;
            int col = q.front().second.second;
            q.pop();
            myMap[col][row].push_back(curr->val);

            if(curr->left){
                q.push(mp(curr->left,mp(row+1,col-1)));
            }
            if(curr->right){
                q.push(mp(curr->right,mp(row+1,col+1)));
            }
        }
        for(auto &[col,val]:myMap){
            vector<int> temp;
            for(auto &[row,values]:val){
                sort(values.begin(),values.end());
                for(auto m:values){
                    temp.push_back(m);
                }
            }
            sol.push_back(temp);
        }
        return sol;
    }
};



int main(){

    // auto answer = Solution().verticalTraversal();
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
