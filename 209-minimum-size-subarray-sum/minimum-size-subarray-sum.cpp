class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        long long sum = 0;
        int best = INT_MAX;

            for(int i = 0 ; i< nums.size(); i++){
                sum += nums[i];
                while(sum >= target){
                best = min(best , i - left + 1);
                sum -= nums[left];
                left++;
                }
            }
        return best == INT_MAX ? 0 : best;
    }
};