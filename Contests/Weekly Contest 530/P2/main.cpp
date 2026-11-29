#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>


using namespace std;

class Solution {
public:
    int countValidStrings(int n, int k) {
        const int mod = 1e9+7;
        long long total = 1;
        for(int i = 0;i<n;i++){
            int valid = 26;
            if(i >= k) valid--;
            total *= valid;
            total = total % mod;
        }
        return total;
    }
};

int main(){
    auto answer = Solution().countValidStrings(3,1);

    // coutBool(answer); //True or False

    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    std::cout << answer <<endl;
    return 0;
}

