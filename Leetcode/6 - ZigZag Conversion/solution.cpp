#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        vector<string> strings;
        string output;
        int j = 0;
        int k = 1;

        if(numRows == 1){
            return s;
        }

        for(int i = 0; i < numRows; i++){
            strings.push_back(output);
        }


        for(int i = 0; i < s.length(); i++){
            strings[j] += s[i];
            j += k;
            if(j == 0 || j == numRows - 1){
                k *= -1;
            }
        }

        for(int i = 0; i < numRows; i++){
            output += strings[i];
        }
        
        return output;
    }
};