class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> ison(101 , false);
        for(int b : bulbs){
            ison[b] = !ison[b];
        }
        vector<int> ans;
        for(int i = 1; i<= 100; i++){
            if(ison[i] == true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};