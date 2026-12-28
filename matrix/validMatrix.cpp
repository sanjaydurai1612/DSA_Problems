#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
     

        for(auto x:board){

        unordered_set<char> set;
             for(char y:x){
                 if(y != '.'){ 
                    if(set.find(y) != set.end() ){
                        return false;
                    }
                 set.insert(y);
             }}
        }

        for(int i=0;i<board.size();i++){
        
        unordered_set<char> set;
            for(int j=0;j<board[0].size();j++){
                if(board[j][i] != '.'){
                if(set.find(board[j][i]) != set.end()){
                    return false;
                }
                set.insert(board[j][i]);
            }}
        }
        
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                unordered_set<char> set;

                for(int k=i*3;k<(i*3 +3);k++){
                    for(int l=j*3;l<(j*3 +3);l++){
                        if(board[k][l] != '.'){
                            if(set.find(board[k][l]) != set.end()){
                                return false;
                            }
                            set.insert(board[k][l]);
                        }

                        cout<<board[k][l]<<" ";
                    }
                    cout<<"\n";
                }

                cout<<"\n";
            }
        }
        



        return true;
    }
};

int main(){
    return 0;
}
