class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) {
            return n;
        }

        vector<int> pref(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }

        vector<int> suff(n, 1);
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }

        int ans = 1;
        for (int i = 0; i < n; ++i) {
            ans = max({ans, pref[i], suff[i]});
            if (i > 0) {
                // Extend left non-decreasing subarray by replacing nums[i]
                ans = max(ans, pref[i - 1] + 1);
            }
            if (i + 1 < n) {
                // Extend right non-decreasing subarray by replacing nums[i]
                ans = max(ans, suff[i + 1] + 1);
            }
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                // Bridge left and right subarrays by setting nums[i] in [nums[i-1], nums[i+1]]
                ans = max(ans, pref[i - 1] + 1 + suff[i + 1]);
            }
        }

        return ans;
    }
};