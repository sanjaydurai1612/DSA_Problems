#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int subarraySum(vector<int>& nums, int k) {

     int n = nums.size();
     vector<int> prefix(n+1,0);
     unordered_map<int , int> map;
     int count = 0;

    for(int i=0;i<n;i++){
       prefix[i + 1] = prefix[i] + nums[i];
       
        int needed = prefix[i+1] - k;

        if(map.find(needed) != map.end()){
           count += map[needed];
      }

      map[prefix[i+1]]++;

    }
    return count;      
  }
};
int main(){

  return 0;
}
