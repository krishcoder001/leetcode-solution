class Solution {
public:
    int maxArea(vector<int>& nums) {
        int maxwater = 0;
        int n = nums.size();
        int lp = 0;
        int rp= n - 1;
        int ht = 0;
        int curwater = 0;

        while(lp < rp){
            int w = rp -lp;
            ht = min(nums[lp], nums[rp]);
            curwater = w * ht; 
            
            maxwater = max(maxwater , curwater);

            nums[lp] < nums[rp] ? lp++ : rp--;
        }
        return maxwater;
    }
};