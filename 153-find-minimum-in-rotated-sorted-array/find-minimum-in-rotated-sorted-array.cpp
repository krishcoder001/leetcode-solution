class Solution {
public:
    int findMin(vector<int>& nums) {
         int st = 0; 
        int ed = nums.size() -1;
        int ans = 5000;

        while(st <= ed){
            int mid = (st + ed)/2;
            if (nums[mid] > nums[ed]){
                ans = min(ans , nums[mid]);
                st = mid + 1;
            }
            else{
                ans = min(ans, nums[mid]);
                ed = mid - 1;
            }
            }
            return ans;
    }
};