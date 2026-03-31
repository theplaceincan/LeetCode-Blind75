#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

class Solution {
 public:
  int longestConsecutive(vector<int>& nums) {
    unordered_set<int> numsSet(nums.begin(), nums.end());
    int bestCount = 0;

    for (const auto& n : numsSet) {
      if (!numsSet.contains(n - 1)) {
        int count = 0;
        while (numsSet.contains(n + count)) {
          count++;
        }
        bestCount = max(count, bestCount);
      }
    }

    return bestCount;
  }
};

int main() {
  Solution testSol;

  return 0;
}