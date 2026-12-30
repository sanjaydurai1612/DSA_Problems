package rateCapacity;
class Solution {
    public int max(int[] nums){
        int max = nums[0];

        for(int x:nums){
            if(x > max){
                max = x;
            }
        }
        return max;
    }
    public int possible(int[] nums,int d){
        int n = 0;

        for(int x:nums){
            n += Math.ceilDiv(x,d);
        }
        return n;
    }
    public int minimizedMaximum(int n, int[] quantities) {
     
        int low = 1;
        int high = max(quantities);

        while(low < high){
            int mid = (low +high)/2;
            
            if(possible(quantities,mid) <= n){
                high = mid;
            }
            else{
                low = mid+1;
            }

        }

        return low;
    }
}
public class minimizedMaxProductsStore{
    public static void main(String[] args) {
        
    }
}
