class Solution {
public:
    vector<int> getRow(int n) {
        vector<int>ans(n + 1);
        long long val = 1;
        ans[0] = 1;
        ans[n] = 1;
        for (int i = 1; i <= n - 1; i++){

            val = val *(n - i + 1);
            val = val / i;
            ans[i] = static_cast<int>(val);
        }
        return ans;

    }
};