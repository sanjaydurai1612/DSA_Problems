#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
      
        vector<vector<int>> v;
        int m = matrix.size();
        int n = matrix[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j] == 0){
                    v.push_back({i,j});
                    cout<<i << j;
                }
                
            }
        }
        
        for(auto x:v){
            int r = x[0];
            int c = x[1];

            while(r < m){
                matrix[r][c] = 0;
                r++;
            }
            r = x[0];
            while(c < n){
                matrix[r][c] = 0;
                c++;
            }
            c = x[1];
            while(r >= 0){
                matrix[r][c] = 0;
                r--;
            }
            r = x[0];
            while(c >= 0){
                matrix[r][c] = 0;
                c--;
            }

           
        }

    }
};


int main(){

    return 0;
}
