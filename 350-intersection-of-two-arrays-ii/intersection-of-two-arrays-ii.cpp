class Solution {
public:
    vector<int> intersect(vector<int>& a, vector<int>& b) {
        vector<int> ans;
        int n = a.size();

        int m = b.size();
        for (int i = 0; i < n; i++){
            for(int j = 0; j< m; j++){
                if (a[i] == b[j]){
                    ans.push_back(a[i]);
                    b[j] = -1;
                    break;
                }
            }
        }
        return ans;
    }
};