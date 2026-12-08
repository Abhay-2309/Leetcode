class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long forwardsum = 0;
        long long backwardsum = accumulate(begin(nums), end(nums), 0LL);

        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            forwardsum += nums[i];

            long long sumfromback = backwardsum - forwardsum;

            long long left = forwardsum / (i + 1);
            long long right = (i == n-1) ? 0 : sumfromback / (n-i-1);

            long long diff = abs(left - right);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};