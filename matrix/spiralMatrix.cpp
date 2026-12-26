#include <bits/stdc++.h>
using namespace std;




/* class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
      vector<int> ans;
      int m = matrix.size();
      int n = matrix[0].size();
      int rowMin = 0;
      int rowMax = m-1;
      int columnMin = 0;
      int columnMax = n-1;

     int count = 0;
      int i=0;
      int j=0;
      int c =0;

          while(count < m*n){
              if(i == rowMin && j == columnMin && rowMin != rowMax && columnMin != columnMax){
                  while(j <= columnMax){
                    cout << "beta";
                    ans.push_back(matrix[i][j]);
                    j++;
                    count++;
                  }
                  j--;
              }
              else if(i == rowMin && j == columnMax){
                  i++;
                  while(i < rowMax){
                      ans.push_back(matrix[i][j]);
                      i++;
                      count++;
                  }
              }
              else if(i == rowMax && j == columnMax){
                  
                  while(j > columnMin){
                    ans.push_back(matrix[i][j]);
                    j--;
                    count++;
                  }
                rowMin++;
                columnMax--;

                cout<< i << j;
              }
              
              else if(i == rowMax && j == columnMin){
                cout<<"here it comes";
                  while(i > rowMin){
                    cout<<"\nhere";
                      ans.push_back(matrix[i][j]);
                      i--;
                      count++;
                  }
                rowMax--;
                cout << i << j;
              }
             
              if( c > 20){
                break;
              }
              c++;
          } 

      return ans;
    }
};
*/

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        vector<int> ans;

        int top = 0;
        int bottom = matrix.size() - 1;
        int left = 0;
        int right = matrix[0].size() - 1;

        while (top <= bottom && left <= right) {

            for (int i = left; i <= right; i++) {
                ans.push_back(matrix[top][i]);
            }
            top++;

            
            for (int i = top; i <= bottom; i++) {
                ans.push_back(matrix[i][right]);
            }
            right--;

            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    ans.push_back(matrix[bottom][i]);
                }
                bottom--;
            }

            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }

        return ans;
    }
};


int main(){
   vector<vector<int>> mat = {{1,2,3},{4,5,6},{7,8,9}};
   Solution s;

   vector<int> ans = s.spiralOrder(mat);
    return 0;
}
