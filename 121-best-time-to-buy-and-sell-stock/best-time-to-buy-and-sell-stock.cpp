class Solution {
public:
    int maxProfit(vector<int>& p) {
        int mp = 0;
        int bb = p[0];
        int n = p.size();
        for (int i = 0; i < n; i++){
            if (p[i] > bb){
                mp = max(mp ,p[i] - bb);
            }
            bb = min(bb, p[i]);
        }
        return mp;
    }
};