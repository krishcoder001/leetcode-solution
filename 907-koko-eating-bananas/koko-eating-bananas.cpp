class Solution {
public:

    int findmax(vector<int>& p){
        int maxi = 0;
        int n = p.size();
        for (int i = 0 ; i< n; i++){
            maxi = max(maxi, p[i]);

        }
        return maxi;
    }

    long long totalh(vector<int>& p, int hourly){
        long long totalh= 0;
        int n = p.size();
        for(int i = 0;i < n; i++){
            totalh += ((long long)p[i] + hourly - 1) / hourly;

        }
        return totalh;
    }
    int minEatingSpeed(vector<int>& p, int h) {
        int low= 1;
        int high = findmax(p);
        while(low <= high){
            int mid = low + (high - low)/ 2;
            long long th = totalh(p , mid);
            if(th <= h){
                high = mid - 1;

            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};