#include <functional>
#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>
#include <queue>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;
        for(auto t:words){
            freq[t]++;
        }
        map<int, vector<string>,greater<int>> myMap;
        for(auto &[s,f]:freq){
            myMap[f].push_back(s);
        }
        
        vector<string> res;
        for(auto &[s,f]:myMap){
            sort(f.begin(),f.end());
            for(auto m:f){
                if(k > 0){
                    k--;
                    res.push_back(m);
                }else{
                    break;
                }
                
            }
        }
        return res;
    }
};


int main(){
vector<string> words = {"the", "day", "is", "sunny", "the", "the", "the", "sunny", "is", "is"};
int k = 4;
    auto answer = Solution().topKFrequent(words,k);
    
    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // coutBool(&answer); //True or False
    // std::cout << answer <<endl;
    return 0;
}
