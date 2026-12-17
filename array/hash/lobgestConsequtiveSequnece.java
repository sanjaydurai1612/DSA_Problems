class Solution{

  public  int longestConsecutive(int[] nums){
 
    HashSet<Integer> set = new HashSet<>();


    for(int x:nums){
      set.add(x);
    }
    int longest = 0;
    for(int x:nums){

        if(!set.contains(x-1)){
            int curr = x;
            int length = 1;

          while(set.contains(curr+1)){
              curr++;
              length++;
              
        }
        
          longest = Math.max(length , longest);
      }
    }

    return longest;

  }
}
