#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  int maxProfit(vector<int>& prices) {
    int minPrice = prices[0];
    int maxProfitRet = 0;

    // Go through all prices for each day (starting at day 1)
    for (int i = 1; i < prices.size(); i++) {
      // Calculate profit if we sold on i'th day (today)
      int profit = prices[i] - minPrice;

      // If we made profit, update profit return value.
      // If we didn't make profit, check if today's price < minprice, if so
      // update
      if (profit > maxProfitRet) {
        // minPrice = prices[i];
        maxProfitRet = profit;
      } else if (prices[i] < minPrice) {
        minPrice = prices[i];
      }
    }

    return maxProfitRet;
  }
};

int main() {
  Solution testSol;

  return 0;
}