#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

class Solution {
public:
    int nthSuperUglyNumber(int n, std::vector<int>& primes) {
        int size = primes.size();
        std::vector<int> indices(size, 0);
        int uglies[n];

        uglies[0] = 1;

        for(int i = 1; i < n; i++){
            long minVal = INT_MAX;
            
            for(int j = 0; j < size; j++){
                minVal = min(minVal, (long)primes[j] * uglies[indices[j]]);
            }

            uglies[i] = (int)minVal;

            for(int j = 0; j < size; j++){
                if(minVal == (long)primes[j] * uglies[indices[j]]){
                    indices[j]++;
                }
            }

        }

        return uglies[n - 1];
    }
};