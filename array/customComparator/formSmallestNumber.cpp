#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
     
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());

         int common = INT_MAX;
        int i=0;
        int j =0;

        while(i < nums1.size() && j < nums2.size()){
        
            if(nums1[i] == nums2[j]){
                common = nums1[i];
                break;
            }
            else if(nums1[i] > nums2[j]){
                j++;
            }else{
                i++;
            }
        }
        
        if(nums1[0] != nums2[0]){

            if(nums1[0] < nums2[0]){
                return (common > (nums1[0] * 10 )+nums2[0])?(((nums1[0] * 10 )+nums2[0])):(common);
            }
            else{
                return (common > (nums2[0] * 10) + nums1[0])?((nums2[0] * 10) + nums1[0]):(common);
            }
        }
        else{
            return common; 
        }
        
    }
};

int main(){
    return 0;
}
