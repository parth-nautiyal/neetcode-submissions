class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit =0, profit =0;
        int min_price = prices[0];
        for(int i=1;i<prices.size();i++)
        {
            int p = prices[i];

            if(p > min_price)
            {
                profit = p-min_price;
                max_profit = max(max_profit,profit);
            }
            min_price = min(min_price, p);
        }
        return max_profit;
    }
};
