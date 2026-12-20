class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> prefix(n, 0);
        vector<int> rem(n, 0);

        prefix[0] = nums[0];
        rem[0] = nums[0] % k;
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
            rem[i] = nums[i] % k;
        }

        int ans = 1;
        int i = 0, j = 0;
        while (j < n) {
            if (rem[i] == rem[j]) {
                long long sum = (i == 0) ? prefix[j] : prefix[j] - prefix[i - 1];
                if (sum % k == rem[i]) {
                    ans = max(ans, j - i + 1);
                }
                j++;
            } else {
                i = j;
            }
        }
        return ans;
    }
};