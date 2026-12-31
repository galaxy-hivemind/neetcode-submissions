class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, 1);
        int maxval = 1;

        for(int i = 1; i<n; i++){
            int curr = nums[i];

            for(int j = 0; j<i; j++){
                if(nums[j] < curr){
                    dp[i] = max(dp[i], dp[j] + 1);
                    maxval = max(maxval, dp[i]);
                }
            }
        }

        return maxval;
    }
};
