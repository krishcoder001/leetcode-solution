class Solution {
public:

    set<vector<int>> s;
    
    void combsum(vector<int>& nums, int tar, vector<int>& comb, vector<vector<int>> &ans, int i){
        if (i == nums.size() || tar < 0){
            return;
        }
        if(tar == 0){
            if(s.find(comb) == s.end()){
               ans.push_back(comb); 
               s.insert(comb);
            }
           
            return;
        }
        comb.push_back(nums[i]);
        combsum( nums, tar - nums[i], comb, ans, i+ 1);
        combsum( nums, tar - nums[i], comb, ans, i);

        comb.pop_back();
        combsum( nums, tar, comb, ans, i + 1);

    }
    vector<vector<int>> combinationSum(vector<int>& nums, int tar) {

        vector<int> comb;
        vector<vector<int>> ans;


        combsum( nums, tar, comb, ans, 0);

        return ans;
    }
};