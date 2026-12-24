class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k%n;
        vector<int>temp(k);

        int r=0;
        for(int i=n-k; i<n; i++){
            temp[r] = nums[i];
            r++;
        }

        for(int j=n-k-1; j>=0; j--){
            nums[j+k] = nums[j];
        }

        for(int l=0; l<k; l++){
            nums[l] = temp[l];
        }
    }
};