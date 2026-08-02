class Solution {
public:
    int countSubarraysLessThanOrEqualToK(vector<int>& nums, int k){

        if(k < 0)
            return 0;

        int n = nums.size();
        int L = 0, r = 0, sum = 0, count = 0;

        while(r < n){
            sum += nums[r] % 2;

            while(sum > k){
                sum -= nums[L] % 2;
                L++;
            }

            count += (r - L + 1);
            r++;
        }

        return count;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return countSubarraysLessThanOrEqualToK(nums, k)
             - countSubarraysLessThanOrEqualToK(nums, k - 1);
    }
};