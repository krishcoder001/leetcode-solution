class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int st = 0; 
        int ed = nums.size() -1;

        while(st <= ed){
            int mid = (st + ed)/2;
            if (nums[mid] == target){
                return true;
            }

            if (nums[st] == nums[mid] && nums[mid] == nums[ed]){
                st++;
                ed--;
                continue;
            }
            if (nums[st] <= nums[mid]){
                if (nums[st] <= target && nums[mid] > target){
                    ed = mid - 1;

                }
                else{
                    st = mid + 1;
                }
            }
            else{
                if (nums[mid] < target && nums[ed] >= target){
                    st = mid + 1;

                }
                else{
                    ed = mid - 1;
            }
            }
        }
        return false;
    }
};