class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int r = *max_element(piles.begin(), piles.end());
        int l = 1;

        long long ans = 1e9;
        while(l<=r){
            long long t = 0;
            long long m = l + (r-l)/2;
            for(int i=0;i<piles.size();i++){
                t += ceil(1.0*piles[i]/m);
            }
            if(t <= h){
                ans = min(ans, m);
                r = m-1;
            }else{
                l = m+1;
            }
        }

        return ans;
    }
};