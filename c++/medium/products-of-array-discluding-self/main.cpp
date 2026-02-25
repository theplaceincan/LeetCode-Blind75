// Product of Array Except Self (LeetCode 238)

// Algorithm: Left pass + right pass with a running product
// Runs O(n), O(1) space

// ----------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  vector<int> productExceptSelf(vector<int>& nums) {
    // Create a new array "productArray"
    vector<int> productArray(nums.size(), 1);

    // Go through nums, left pass
    for (int i = 0; i < nums.size(); i++) {
      if (i == 0) {
        productArray[i] = 1;
        continue;
      }
      productArray[i] = productArray[i - 1] * nums[i - 1];
    }

    // Go through nums, right pass
    int rightProduct = 1;
    for (int i = nums.size() - 1; i >= 0; i--) {
      productArray[i] = productArray[i] * rightProduct;
      rightProduct = rightProduct * nums[i];
    }

    return productArray;
  }
};

int main() {

  Solution testSol;

  vector<int> test;
  test.push_back(1);
  test.push_back(2);
  test.push_back(3);
  test.push_back(4);
  vector<int> result = testSol.productExceptSelf(test);

  for (int n : result) {
    cout << n << endl;
  }

  return 0;
}