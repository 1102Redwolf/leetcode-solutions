class Solution {
public:
    int numSubarraysWithSumLessThanOrEqualToGoal(vector<int>& nums, int goal) {
        int n=nums.size();
        int L=0, r=0, sum=0, count=0;
        if(goal<0){
            return 0;
        }

        while(r<n){
            sum = sum + nums[r];
            while(sum > goal){
                sum = sum - nums[L];
                L++;
            }
            if(sum <= goal){
                count = count + (r-L+1);
                r++;
            }
        }
        return count;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal){
        return numSubarraysWithSumLessThanOrEqualToGoal(nums, goal) - numSubarraysWithSumLessThanOrEqualToGoal(nums, goal-1);
    }
    
};