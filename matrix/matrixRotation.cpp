#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  bool findRotation(vector<vector<int>> &mat, vector<vector<int>> &target) {

    if (target.size() != mat.size()) {
      return false;
    }
    int n = mat.size();
    int trial = 0;

    if (mat == target) {
      return true;
    }
    while (trial < 4) {
      for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
          swap(mat[i][j], mat[j][i]);
        }
        reverse(mat[i].begin(), mat[i].end());
      }

      if (mat == target) {
        return true;
      }

      trial++;
    }

    return false;
  }
};

int main() { return 0; }
