class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for (int i = 0; i < numRows; i++) {
            vector<int> rw(i + 1, 1);
            long long val = 1;
            for (int j = 1; j <= i; j++) {
                val = val * (i - j + 1) / j;
                rw[j] = static_cast<int>(val);
            }
            ans.push_back(rw);
        }
        return ans;
    }
};