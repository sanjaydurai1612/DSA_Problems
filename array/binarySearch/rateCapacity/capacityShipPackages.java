package rateCapacity;

class Solution {

    public int max(int[] nums){
        int ans = nums[0];
        for(int x:nums){
            if(x > ans){
                ans = x;
            }
        }
        return ans;
    }
    public int totalSum(int[] nums){
        int sum =0;
        for(int x:nums){
            sum += x;
        }
        return sum;
    }

    public int sum(int[] nums,int mid){
        int ans =1;
        int curr=0;
        for(int x:nums){
  
            if((curr + x) > mid){
                ans++;
                curr = 0;
            }
            curr += x;
        }

        return ans;
    }

    public int shipWithinDays(int[] weights, int days) {
       int low = max(weights);
       int high = totalSum(weights);
      
       while(low < high){
           int  mid = low + (high-low)/2;
            int sum = sum(weights,mid);
            if(sum <= days){
                high = mid;
            }
            else{
                low = mid+1;
                }
       }

        return low;
    }
}



public class capacityShipPackages{
    public static void main(String[] args) {
        
    }
}
