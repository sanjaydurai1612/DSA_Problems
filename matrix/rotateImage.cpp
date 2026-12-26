#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        unordered_set<int> set;
        int n = matrix.size();

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i != j && !(set.find(j) != set.end())){
                    swap(matrix[i][j],matrix[j][i]);
                    set.insert(i);
                }
            }

                reverse(matrix[i].begin(),matrix[i].end());
        }
        
    }
};

int main(){

    return 0;
}
