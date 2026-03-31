#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  int maxSubArray(vector<int>& nums) {
    int ret = nums[0];

    int runningSum = 0;
    for (int i = 0; i < nums.size(); i++) {
      int n = nums[i];
      if (runningSum + n > n) {
        runningSum += n;
        ret = max(runningSum, ret);
      } else {
        runningSum = n;
        ret = max(runningSum, ret);
      }
    }

    return ret;
  }
};

int main() {
  Solution testSol;

  return 0;
}