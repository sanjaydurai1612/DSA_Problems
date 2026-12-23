#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    
        unordered_set<int>  set;
        int left = 0;
        int right = 0;
        int n = s.size();
        int count = 0;        

        while(right < n){
            
            while(set.find(s[right]) != set.end()){
             
                set.erase(s[left]);               
                left++;
            }

            set.insert(s[right]);
            count = max(count ,(int)set.size());
            right++;    
        }
    

        return count;
    }
};

int main(){

  return 0;
}
