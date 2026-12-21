/*
  [0,0,0,0,1,1,1,1 {unsorted} , 2 , 2 , 2 ,2 ]
   
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
         
        int n = nums.size();
        int low =0, mid , high;
        mid = 0;
        high = n-1; 

        while(mid  <= high){
           
          if(nums[mid] == 0){
               swap(nums[mid] , nums[low]);
                low++;
                mid++;  
          }
          else if(nums[mid] == 1){
              mid++;
          }
          else{
            swap(nums[mid] , nums[high]);
            high--;
          }

        }
    }
};

int main(){


  return 0;

}
