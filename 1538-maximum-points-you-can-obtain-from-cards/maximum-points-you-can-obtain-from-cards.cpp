class Solution {
public:
    int maxScore(vector<int>& c, int k) {
        int lsum = 0;
        int rsum = 0;
        int maxsum = 0;

        for(int i = 0; i <= k - 1; i++){
            lsum = lsum + c[i];
            maxsum = lsum;
        }
        int rightidx= c.size() - 1;
        for(int i = k - 1; i>=0;i--){
            lsum = lsum - c[i];
            rsum = rsum + c[rightidx];
            rightidx--;

            maxsum = max(maxsum , lsum + rsum);
        }
        return maxsum;
    }
};