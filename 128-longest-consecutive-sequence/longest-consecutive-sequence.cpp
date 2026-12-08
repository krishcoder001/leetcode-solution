class Solution {
public:
    int longestConsecutive(vector<int>& a) {
        int n = a.size();
    if (n == 0) return 0;

    int longest = 1;
    unordered_set<int> st;

    // 1. Insert all unique elements into the unordered_set
    for (int i = 0; i < n; i++) {
        st.insert(a[i]);
    }

    // 2. Iterate through the set to find sequence starting points
    for (auto it : st) {
        // Only start counting if (it - 1) is NOT in the set
        if (st.find(it - 1) == st.end()) {
            int cnt = 1;
            int x = it;
            while (st.find(x + 1) != st.end()) {
                x = x + 1;
                cnt = cnt + 1;
            }
            longest = max(longest, cnt);
        }
    }
    return longest;

    }
};