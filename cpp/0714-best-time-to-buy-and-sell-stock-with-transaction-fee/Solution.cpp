class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
       int n=prices.size();
        
            int buy=0;
            int sell=-prices[0];
            for(int i=1;i<n;i++){
                int prevbuy=buy;
                int prevsell=sell;
                buy=max(prevbuy,prevsell+prices[i]-fee);
                sell=max(prevsell,prevbuy-prices[i]);
            }
            return buy;
        }
    
};