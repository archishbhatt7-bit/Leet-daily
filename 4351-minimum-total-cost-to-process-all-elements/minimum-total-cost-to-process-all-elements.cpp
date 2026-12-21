class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
        long long resources = k;
        long long cnt = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] <= resources) {
                resources -= nums[i];
            }
            else {
                long long needed =(nums[i] - resources + k - 1LL) / k;
                cnt += needed;
                resources += needed * k;
                resources -= nums[i];
            }
        }

        long long MOD = 1000000007LL;

        long long a = cnt;
        long long b = cnt + 1;

        if (a % 2 == 0)
            a /= 2;
        else
            b /= 2;

        int ans = ((a % MOD) * (b % MOD)) % MOD;

        return ans;
    }
};