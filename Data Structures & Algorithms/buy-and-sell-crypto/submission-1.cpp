class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max=0;
        int left=0;
        int right=1;

        while(right<prices.size()){
            max=max<prices[right]-prices[left]?prices[right]-prices[left]:max;

            if(prices[left]>prices[right]){
                left=right;
                right++;
            }
            else{
                right++;
            }
        }

        return max;
    }
};
