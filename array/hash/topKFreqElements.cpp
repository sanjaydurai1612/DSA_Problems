
#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int , int > map;
        
    for(int x:nums){
        map[x]++;
    }

    vector<vector<int>> bucket(nums.size()+1);

    for(auto x:map){
        bucket[x.second].push_back(x.first);
    }

    vector<int>  ans;

    for(int i = nums.size();i >= 0;i--){
          
           for(int x:bucket[i]){
              ans.push_back(x); 

             if(ans.size() == k){
             return ans;
        }
          }
         
    }
     
    return ans;
  }
};
int main(){


  return 0;
}
