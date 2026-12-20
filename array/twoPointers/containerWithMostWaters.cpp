#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int maxArea(vector<int> &height) {

    int maxWater = 0;
    int left = 0;
    int right = height.size() - 1;

    while (left < right) {

      int height = max(heights[left], heights[right]) - int width =
                       left - right;
      int area = height * width;

      maxWater = max(area, maxWater);

      if (heights[left] < heights[right]) {
        left++;
      } else {
        right--;
      }
    }
  }
};

int main() { return 0; }
