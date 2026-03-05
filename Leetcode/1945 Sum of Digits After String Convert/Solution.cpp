#include <iostream>
#include<string>
using namespace std;


class Solution {
public:
    int getLucky(string s, int k) {
        string output = "";
        int total = 0;

        while(k > 0){
            for(int i = 0; i < s.length(); i++){
                output += to_string(int(s[i])%48);
            }

            for(int i = 0; i < output.length(); i++){
                total += output[i]%48;
            }

            if (k == 1){
                return total;
            } 

            s = to_string(total);
            total = 0;
            output = "";
            k--;
        }

        return total;
    }
};