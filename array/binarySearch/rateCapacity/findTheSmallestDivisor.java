package rateCapacity;

class Solution {
    public int max(int[] nums){
        int max=nums[0];
        for(int i=1;i<nums.length;i++){
            if(nums[i] > max){
                max = nums[i];
            }
        }
        return max;
    }
        
     public long div(int[] nums , int d){
        long sum =0;
        for(long x:nums){
            sum += Math.ceilDiv(x,d);
        }
        return sum;
     }

    public int smallestDivisor(int[] nums, int threshold) {
        int max = max(nums);
        
        int low = 1;
        int high = max;
        int ans=Integer.MAX_VALUE;

       if(div(nums,1) <= threshold){
        return 1;
       }

        while(low <= high){
            
          int mid = Math.ceilDiv(low+high, 2);
          long sum = div(nums,mid);
            if(sum > threshold){
                low = mid+1;
            }
            else{
                high = mid-1;
                ans = Math.min(ans,mid);
            }
        
        }
        
        return ans;
    }
}





public class findTheSmallestDivisor{
    public static void main(String[] args) {
        
    }
}
