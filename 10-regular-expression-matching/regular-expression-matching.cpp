class Solution {
public:
    bool isMatch(string s, string p) {
        int m = static_cast<int>(s.size());
        int n = static_cast<int>(p.size());
        vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));

        auto dp = [&](auto& self, int i, int j) -> bool {
            if (memo[i][j] != -1) {
                return memo[i][j] == 1;
            }

            bool ans = false;
            if (j == n) {
                ans = (i == m);
            } else {
                bool firstMatch = (i < m) && (p[j] == s[i] || p[j] == '.');
                if (j + 1 < n && p[j + 1] == '*') {
                    ans = self(self, i, j + 2) || (firstMatch && self(self, i + 1, j));
                } else {
                    ans = firstMatch && self(self, i + 1, j + 1);
                }
            }

            memo[i][j] = ans ? 1 : 0;
            return ans;
        };

        return dp(dp, 0, 0);
    }
};