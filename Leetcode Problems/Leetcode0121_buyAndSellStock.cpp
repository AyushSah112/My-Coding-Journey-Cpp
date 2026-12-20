/*
Best Time to Buy and Sell Stock
You are given an array prices 
where prices[i] is the price of a given stock on the ith day.
You want to maximize your profit by choosing a single day to buy one stock 
and choosing a different day in the future to sell that stock.
Return the maximum profit you can achieve from this transaction. 
If you cannot achieve any profit, return 0.
*/

#include <iostream>
#include <vector>

using namespace std;

/*
to maximize our profit we need to 
buy the stock at its min value and sell in its max price

eg: price = [7,1,5,3,6,4]

assume today is the best day to buy the stock; bestBuy = price[0]
but cannot sell the stock the day as the profit will be zero
next day we compare if the stock value with our bestBuy
if price[i} > bestBuy; 
profit = price[i] - bestBUy
if that profit is greater than maxProfit, it becomes the new maxProfit

what is price[i] < bestBuy; we find the min of them and assign it to be new bestBuy

*/
int maxProfit(vector<int>& prices) {
    int maxProfit = 0;
    int bestBuy = prices[0];

    for(int i = 0; i < prices.size(); i++){
        if(prices[i] > bestBuy){
            maxProfit = max(maxProfit , prices[i] - bestBuy);
        }
        bestBuy = min(prices[i], bestBuy);
    }
    return maxProfit;
}

int main(){
    vector<int> prices = {7,1,5,3,6,4} ;
    cout << maxProfit(prices) << endl;

    return 0;
}