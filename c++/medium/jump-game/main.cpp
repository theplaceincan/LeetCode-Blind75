#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  bool canJump(vector<int>& nums) {
    int farthestJump = 0;
    for (int i = 0; i < nums.size(); i++) {
      if (i > farthestJump) {
        return false;
      }
      farthestJump = max(farthestJump, i + nums[i]);
    }
    return true;
  }
};

int main() {
  Solution testSol;

  return 0;
}