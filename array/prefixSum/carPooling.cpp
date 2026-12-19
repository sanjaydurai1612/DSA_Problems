#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
            
      vector<int> diff(1001,0);
    for(auto x:trips){
        int passengers = x[0];
        int from = x[1];
        int to = x[2];

        diff[from] += passengers;
        diff[to] -= passengers;
    }
    
     int prefix = 0;

     for(int x:diff){
      prefix += x;

      if(prefix > capacity){
        return false;
      }
    }
      return true; 
    }
};

int main(){

  return 0;
}
