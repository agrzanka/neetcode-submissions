class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max=0;
        int min_price=prices[0];

        for(int i=1;i<prices.size();i++){
            max=max<prices[i]-min_price?prices[i]-min_price:max;
            min_price=min_price<prices[i]?min_price:prices[i];
        }

        return max;
    }
};
