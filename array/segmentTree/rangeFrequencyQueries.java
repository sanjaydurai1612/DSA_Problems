import java.util.*;
class RangeFreqQuery {
    
    Map<Integer,List<Integer>> map = new HashMap<>();

    public RangeFreqQuery(int[] arr) {
      
        for(int i=0;i<arr.length;i++){

            if(!map.containsKey(arr[i])){
                map.put(arr[i],new ArrayList<>());
            }
            map.get(arr[i]).add(i);
        }

    }

    public int bs(List<Integer> nums,int value){
        
        int low = 0;
        int high = nums.size()-1;
        while(low <= high){
            int mid = low + (high-low)/2;
            if(nums.get(mid) == value){
                return mid;
            }
            else if(nums.get(mid) < value){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
           
        }

        return low;
    }
    
    public int query(int left, int right, int value) {
    
    if (!map.containsKey(value)) return 0;
        
    List<Integer> nums = map.get(value);
     
    int low = bs(nums,left);
    int high = bs(nums,right+1);
       return high-low;

    }
}


   
 


   
 
