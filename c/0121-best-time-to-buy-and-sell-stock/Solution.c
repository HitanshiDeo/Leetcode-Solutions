int maxProfit(int* prices, int pricesSize) {
    if (pricesSize == 0) return 0;  // Handle edge case of empty array
    
    int minPrice = prices[0];  // Initialize the minimum price to the first day's price
    int maxProfit = 0;         // Initialize max profit to 0
    
    for (int i = 1; i < pricesSize; i++) {
        // Calculate the potential profit if sold on day i
        int profit = prices[i] - minPrice;
        
        // Update the maximum profit if this profit is higher
        if (profit > maxProfit) {
            maxProfit = profit;
        }
        
        // Update the minimum price if the current price is lower
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }
    
    return maxProfit;
}