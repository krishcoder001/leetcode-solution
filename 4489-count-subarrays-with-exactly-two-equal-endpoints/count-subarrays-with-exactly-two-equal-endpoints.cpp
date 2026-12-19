class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int > mp;
        for(auto it : nums){
            mp[it]++;
        }
        int ans = 0;
        for(auto it :mp){
            ans += it.second - 1;
        }
        return ans;
    }
};