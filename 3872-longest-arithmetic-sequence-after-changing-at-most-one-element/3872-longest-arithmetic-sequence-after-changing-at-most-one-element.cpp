class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), ans = min(n, 3);

        auto scan = [&]() {
            for (int i = 0; i + 1 < n; ) {
                int d = nums[i + 1] - nums[i], j = i + 1;
                while (j + 1 < n && nums[j + 1] - nums[j] == d) j++;
                int k = j + (j + 2 < n && nums[j + 2] - nums[j] == 2 * d ? 2 : 0);
                while (k > j && k + 1 < n && nums[k + 1] - nums[k] == d) k++;
                ans = max(ans, min(n, max(j + 1, k) - i + 1));
                i = j;
            }
        };

        scan();
        reverse(nums.begin(), nums.end());
        scan();
        return ans;
    }
};
