package array.twoPointers;
import java.util.*;

class Solution {
  
    public List<List<Integer>> threeSum(int[] nums) {
        
        List<List<Integer>> ans = new ArrayList<>();
        Arrays.sort(nums);

    for(int i=0;i<nums.length - 2 ;i++){
       
        if(i < nums.length - 2 && nums[i] == nums[i-1]){
                continue;
         }

        int left = i+1;
        int right = nums.length - 1;

        while(left < right){
            int sum = nums[left] + nums[right] + nums[i];

            if(sum == 0){
               ans.add(List.of(nums[left],nums[right],nums[i]));
               left++;
               right--;

               while(left < right && nums[left] == nums[left -1]){
                 left++;
               }

               while(left < right && nums[right] == nums[right + 1]){
                 right--;
               }
            }
            else if(sum < 0){
                left++;
            }
            else{
                right--;
            }
        }
        
    }
        return ans;

    }
}

public class threeSum {
    
}
