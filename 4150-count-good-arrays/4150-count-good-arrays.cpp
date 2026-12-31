class Solution {
public:
    const int MOD = 1e9 + 7;

    int solve(int i, int x, vector<int>& nums,
              vector<vector<int>>& dp) {
        if (x < 1 || x > nums[i])
            return 0;
        if (i == 0)
            return 1;
        if (dp[i][x] != -1)
            return dp[i][x];

        long long ans = 0;

        ans += solve(i-1, x-1, nums, dp);
        ans += solve(i-1, x, nums, dp);
        ans += solve(i-1, x+1, nums, dp);

        return dp[i][x] = ans % MOD;
    }

    int countGoodArrays(vector<int>& nums) {

        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(102, -1));

        long long ans = 0;

        for (int x = 1; x <= nums[n-1]; x++) {
            ans = (ans + solve(n-1, x, nums, dp)) % MOD;
        }

        return ans;
    }
};