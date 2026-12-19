import java.util.*;

class Solution {
    public boolean carPooling(int[][] trips, int capacity) {
      
    ArrayList<Integer> diff = new ArrayList<>(
            Collections.nCopies(1001,0)
        );

        for(int[] x:trips){
              int passengers = x[0];
              int from = x[1];
              int to = x[2];
             
            diff.set(from , diff.get(from) + passengers);
            diff.set(to , diff.get(to)- passengers);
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
}
