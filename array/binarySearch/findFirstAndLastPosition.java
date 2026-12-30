class Solution {
    public int[] searchRange(int[] nums, int target) {
      
        int low =0;
        int high = nums.length -1;
        int fpos = -1;
        int lpos = -1;

        while(low <= high){
            int mid = (low + high)/2;

            if(nums[mid] == target ){

             fpos = mid;
             high = mid -1;
            }
            else if(nums[mid] < target){
                low = mid+1;
            }
            else{
                high =mid -1;
            }
        }

        low = 0;
        high = nums.length-1;
        while(low <= high){
            int mid = (low + high)/2;

            if(nums[mid] == target){
                lpos = mid;
                low = mid +1;
            }
            else if(nums[mid] < target){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }

        return new int[]{fpos,lpos};
    }
}

public class findFirstAndLastPosition{
    public static void main(String[] args) {
        
    }
}
