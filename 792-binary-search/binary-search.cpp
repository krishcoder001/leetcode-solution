class Solution {
public:

    int bisearch(vector<int>& nums, int tar, int st, int end){
        if (st <= end){

            int mid = (st + end) / 2;

            if (nums[mid] == tar){
                return mid;
            }
            else if (nums[mid] < tar){
                return bisearch(nums, tar, mid +1, end);
            }
            else{
                return bisearch(nums, tar ,st ,mid - 1);
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int tar ) {
       return bisearch (nums , tar, 0 , nums.size() - 1);
    }
    
};