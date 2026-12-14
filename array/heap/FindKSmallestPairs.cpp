#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;


class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
       
      vector<vector<int>> ans;

      if(nums1.empty() || nums2.empty() || k <= 0){
         return ans;
      }

     using node = pair<int , pair<int , int >>;
     priority_queue<node , vector<node> , greater<node>> pq;

     int rows = min(k , (int)nums1.size());
      for(int i=0;i<rows;i++){
        pq.push({(nums1[i] + nums2[0]) ,{i,0}});
    }

    while(!pq.empty() && (int)ans.size() < k){

      node curr = pq.top();
      pq.pop();

      int i = curr.second.first;
      int j = curr.second.second;

      ans.push_back({nums1[i], nums2[j]});

      if(j+1 < (int)nums2.size()){
        pq.push({nums1[i] + nums2[j+1] , {i , j+1}});
      }

    }

    return ans;

    }
};


int main(){

  return 0;
}
