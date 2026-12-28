#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValid(vector<vector<int>>& matrix) {
     
         int n = matrix.size();
          
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int idx = abs(matrix[i][j]) -1;

                if(matrix[i][idx] < 0){
                    return false;
                }

                matrix[i][idx] *= -1;
            }
        }

        for(int j=0;j<n;j++){
            for(int i=0;i<n;i++){
                  int idx = abs(matrix[i][j]) -1;

                  if(matrix[idx][j] > 0){
                      return false;
                  }

                  matrix[idx][j] *= -1;
            }
        }

        return true;
    }
};
int main(){
    return 0;
}
