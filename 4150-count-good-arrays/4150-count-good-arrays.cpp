class Solution {
public:
    const int MOD = 1e9+7;
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(102,0));
        for(int x = 1;x<=nums[0];x++) dp[0][x] = 1;
        for(int i=1;i<n;i++){
            for(int x = 1;x<=nums[i];x++){
                dp[i][x] = (0LL + dp[i-1][x-1]+dp[i-1][x]+dp[i-1][x+1])%MOD;
            }
        }
        long long ans = 0;
        for(int x = 1; x <= nums[n-1]; x++) {
            ans = (ans + dp[n-1][x]) % MOD;
        }

        return ans;
    }
};