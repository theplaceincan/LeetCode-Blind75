#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> ret;

    sort(nums.begin(), nums.end());

    for (int i = 0; i < (int)nums.size() - 2; i++) {
      if (i > 0 && nums[i] == nums[i - 1]) continue;

      int n = nums[i];
      int target = 0;

      int difference = target - n;

      int leftptr = i + 1;
      int rightptr = nums.size() - 1;

      while (leftptr < rightptr) {
        int tempCompare = nums[leftptr] + nums[rightptr];

        if (tempCompare < difference) {
          leftptr++;
        } else if (tempCompare > difference) {
          rightptr--;
        } else if (tempCompare == difference) {
          vector<int> subsolution;
          subsolution.push_back(nums[i]);
          subsolution.push_back(nums[leftptr]);
          subsolution.push_back(nums[rightptr]);
          ret.push_back(subsolution);

          while (leftptr < rightptr && nums[leftptr] == nums[leftptr + 1])
            leftptr++;
          while (leftptr < rightptr && nums[rightptr] == nums[rightptr - 1])
            rightptr--;

          leftptr++;
          rightptr--;
        }
      }
    }

    return ret;
  }
};

int main() {
  Solution testSol;

  return 0;
}