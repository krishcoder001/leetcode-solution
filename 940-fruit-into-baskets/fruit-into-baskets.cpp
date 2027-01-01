class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int , int> basket;

        int left = 0;
        int maxfruits = 0;

        for(int i = 0; i < fruits.size() ; i++){
            basket[fruits[i]]++;
        
            while(basket.size() > 2){
                basket[fruits[left]]--;
                if(basket[fruits[left]] == 0){
                    basket.erase(fruits[left]);
                }
                left++;
            }
            maxfruits = max(maxfruits , i - left + 1);
        }
        return maxfruits;
    }
};