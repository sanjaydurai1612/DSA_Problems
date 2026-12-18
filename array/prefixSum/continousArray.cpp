#include  <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        
        int ans = 0;
        int prefix = 0;

        unordered_map<int , int > map;
        map[0] = -1;

        for(int i=0;i<nums.size();i++){
 
            if(nums[i] == 0){
              prefix -= 1;
            }
            else{
                prefix += 1;
            }

            if(map.find(prefix) != map.end()){
                ans = max(ans , i - map[prefix]);
            }
            else{
                ans = map[prefix];
            }
          
        }

        return ans;

    }
};

int main(){
    return 0;
}
