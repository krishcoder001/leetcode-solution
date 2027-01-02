class Solution {
public:
    int secondHighest(string s) {
        bool seen[10] = {false};

        for(char ch : s){
            if(ch >= '0' && ch <= '9'){
                seen[ch - '0'] = true;
            }
        }
        bool foundlargest = false;
        for(int i = 9; i >= 0; i--){
            if(seen[i] == true){
                if(foundlargest == true){
                    return i;
                }
                foundlargest = true;
            }
        }
        return -1;
    }
};