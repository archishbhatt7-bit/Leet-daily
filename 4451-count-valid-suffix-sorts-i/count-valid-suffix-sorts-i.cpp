class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        int n = nums.size();
        vector<int> freq(100001, 0);

        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
            freq[target[i]]--;
        }
        for (int x : freq) {
            if (x != 0) return 0;
        }

        int p = n - 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] != target[i]) {
                p = i;
                break;
            }
        }

        int q = -1;
        for (int i = n - 2; i >= 0; i--) {
            if (target[i] < target[i + 1]) {
                q = i;
                break;
            }
        }

        return max(0, p - q);
    }
};