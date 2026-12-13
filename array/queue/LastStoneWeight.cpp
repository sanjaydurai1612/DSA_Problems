#include <iostream>
#include <queue>

using namespace std;

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
    std::priority_queue<int> mheap;

       for(int x:stones){
        mheap.push(x);
        }
       
        while(mheap.size() >1){
              int y = mheap.top();
              mheap.pop();
              int x = mheap.top();
              mheap.pop();

             if(x == y){
                 std::cout << "Gone !! Everything is gone" << std::endl;
            }
             else{
                mheap.push(y-x);
           }
       }
      
      return (mheap.empty())?(0):(mheap.top());
    }
};
