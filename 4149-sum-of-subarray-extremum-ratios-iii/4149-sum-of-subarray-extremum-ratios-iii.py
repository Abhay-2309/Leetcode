class Solution:
    def extremumRatioSum(self, nums: list[int]) -> int:
        n  = len(nums)
        ptr = 1
        cnt = 1
        ans = 0
        while ptr<n:
            if nums[ptr]==nums[ptr-1]:
                cnt+=1
            else:
                ans+= ((cnt*(cnt+1))>>1)
                cnt=1
            ptr+=1
        ans+= ((cnt*(cnt+1))>>1)
        return ans