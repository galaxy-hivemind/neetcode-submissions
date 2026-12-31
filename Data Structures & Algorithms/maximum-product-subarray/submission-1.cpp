class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        int ans = nums[0];

        int lmax = nums[0];
        int hmax = nums[0];

        for(int i = 1; i<n; i++){
            int lowermax = min({nums[i], nums[i] * lmax, nums[i] * hmax});
            int highermax = max({nums[i], nums[i] * hmax, nums[i] * lmax});

            lmax = lowermax;
            hmax = highermax;

            ans = max(ans, hmax);
        }
        return ans;

    }
};
