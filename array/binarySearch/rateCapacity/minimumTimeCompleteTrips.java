package rateCapacity;

class Solution {
    public int min(int[] nums){
        int min=nums[0];
        for(int i=1;i<nums.length;i++){
            if(nums[i] < min){
                min = nums[i];
            }
        }

        return min;
    }

    public long sum(int[] nums,long d){
        long sum = 0;
        for(int x:nums){
             sum  += d/x;
        }
        return sum;
    }
    public long minimumTime(int[] time, int totalTrips) {
        
        long low = min(time);
        long high = low * totalTrips;
        long ans = Long.MAX_VALUE;
        System.out.println(high + " " + low);
        while(low <= high){
           long mid =  low + (high-low)/2;
           long sum = sum(time ,  mid);
            System.out.println(sum + " " + mid);
           if(sum >= totalTrips){
               high = mid-1;
               ans = Math.min(ans,mid);
           }
           else{
               low = mid+1;
           }

        }

        return ans;
    }
}


public class minimumTimeCompleteTrips{


    public static void main(String[] args) {
        
    }
}
