/* LC 121: Best Time to Buy and Sell Stock */
int maxProfit(int* prices, int pricesSize) {
    int buy = prices[0];
    int profit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < buy) {
            buy = prices[i];
        } else if (prices[i] - buy > profit) {
            profit = prices[i] - buy;
        }
    }

    return profit;
}
