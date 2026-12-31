package rateCapacity;

class Solution {
    public int max(int[] nums) {
        int large = nums[0];
        for (int x : nums) {
            if (x > large) {
                large = x;
            }
        }
        return large;
    }

    public long sum(int[] nums, long speed) {
        long hours = 0;
        for (int x : nums) {
            hours += (x + speed - 1) / speed;
        }
        return hours;
    }

    public int minEatingSpeed(int[] piles, int h) {
        long low = 1;
        long high = max(piles);
        long ans = high;

        while (low <= high) {
            long mid = low + (high - low) / 2;
            long hours = sum(piles, mid);

            if (hours <= h) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return (int) ans;
    }
}

public class kokoEaingBanana{
    public static void main(String[] args) {
        
    }
}
