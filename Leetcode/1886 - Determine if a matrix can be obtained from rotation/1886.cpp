#include <iostream>
#include<vector>


class Solution {
    public:
        bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
            int size = mat.size();
            vector<vector<int>> newMat = mat;
            for(int i = 0; i < 4; i++){
                for(int j = 0; j < size; j++){
                    for(int k = 0; k < size; k++){
                        newMat[j][k] = mat[size - 1 - k][j];
                    }
                }
                if(newMat == target){
                    return true;
                }
    
                mat = newMat;
            }
    
            return false;
        }
    };