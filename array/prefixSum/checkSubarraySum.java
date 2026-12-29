import java.util.HashMap;

class Solution {
    public boolean checkSubarraySum(int[] nums, int k) {
    
        int prefix = 0;
        HashMap<Integer,Integer> map = new HashMap<>();
       map.put(0,-1); 
        for(int i=0;i<nums.length;i++){
            prefix += nums[i];
            int rem = prefix%k;

            if(map.containsKey(rem)){
                if(i - map.get(rem) > 1){
                    return true;
                }
            }
            else{
              map.put(rem,i); 
            }
        }

     
        return false;
    }
}

public class checkSubarraySum{
    public static void main(String[] args){

    }
}
