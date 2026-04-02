#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  int findMin(vector<int>& nums) {
    int minRet = 0;

    int leftPos = 0;
    int rightPos = nums.size() - 1;
    minRet = nums[leftPos];

    while (leftPos <= rightPos) {
      int midPos = leftPos + (rightPos - leftPos) / 2;

      if (minRet > nums[midPos]) {
        minRet = nums[midPos];
      };

      if (nums[rightPos] >= nums[midPos]) {
        rightPos = midPos - 1;
      } else {
        leftPos = midPos + 1;
      }
    }

    return minRet;
  }
};

int main() {
  Solution testSol;

  return 0;
}