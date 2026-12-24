class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int insertpos = 0;

        for(int i = 0; i< nums.size(); i++){
            if(nums[i] != 0){
                if(insertpos != i){
                    swap(nums[insertpos] , nums[i]);
                }
                insertpos++;
            }
        }
    }
};