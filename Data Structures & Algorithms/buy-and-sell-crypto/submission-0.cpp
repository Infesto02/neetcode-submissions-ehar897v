class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minBuy = INT_MAX;
        int profit = 0;

        for(int price : prices){
            minBuy = min(minBuy , price);
            profit = max(profit, ( price - minBuy ) ); 
        }
        return profit;
        
    }
};
