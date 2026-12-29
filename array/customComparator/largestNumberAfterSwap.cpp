#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestInteger(int num) {
       int ans = 0;
       vector<int> digits;
       vector<int> even;
       vector<int> odd;

       int n = num;
       while(n){
           digits.push_back(n%10);
           if((n%10)%2 == 0 ){
               even.push_back(n%10);
           }
           else{
               odd.push_back(n%10);
           }
           n /= 10;
       }
       
       reverse(digits.begin(),digits.end());
       sort(even.begin(),even.end());
       sort(odd.begin(),odd.end());

       int i= even.size()-1;
       int j = odd.size()-1;

       for(int x:digits){
           
           if(x%2 == 0){
               ans = ans * 10 + even[i];
               i--;
           }
           else{
               ans = ans*10 + odd[j];
               j--;
           }
       }

       return ans;
    }
};
int main(){
    return 0;
}

