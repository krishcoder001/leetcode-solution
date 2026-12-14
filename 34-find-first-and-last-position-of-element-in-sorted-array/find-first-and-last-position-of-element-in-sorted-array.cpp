class Solution {
public:

    int lower(vector<int>& nums, int x){
        
        
        int low = 0;
        int high = nums.size() - 1;
        int ans = -1;

        while(low <= high){
            int mid =(high + low) / 2;
            if(nums[mid] == x){
                ans = mid;
                high = mid - 1;
            }
            else if(nums[mid] < x){
                 low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }

    int upper(vector<int>& nums, int x){
        
       
        int low = 0;
        int high = nums.size() - 1;
        int ans = -1;

        while(low <= high){
            int mid =(high + low) / 2;
            if(nums[mid] == x){
                ans = mid;
                low = mid + 1;
            }
            else if (nums[mid] < x ){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
               
         int lb = lower(nums , target);
            
            if (lb == -1)return {-1 , -1};
             

            int up = upper(nums , target);
            

            return {lb , up};
    }
};