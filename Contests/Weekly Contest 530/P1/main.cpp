#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>
#include <string>
#include <type_traits>
#include <unordered_map>
#include <vector>

using namespace std;


class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        pmr::unordered_map<int, int> mp;
        for(auto t:nums){
            mp[t]++;
        }
        for(auto t:nums){
            string myS = to_string(t);
            reverse(myS.begin(),myS.end());
            int newNum = stoi(myS);
            if(mp.count(newNum) == 0){
                return t;
            }else{
                continue;
            }
        }
        return -1;
    }
};

int main(){
    vector<int> s = {19,18,18,18,91};
    auto answer = Solution().findMirrorException(s);

    // coutBool(answer); //True or False

    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    std::cout << answer <<endl;
    return 0;
}

