#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  int maxArea(vector<int>& height) {
    int leftptr = 0;
    int rightptr = height.size() - 1;

    int area = 0;

    while (leftptr < rightptr) {
      int width = (rightptr - leftptr);
      int h = 0;

      if (height[rightptr] > height[leftptr]) {
        h = height[leftptr];
      } else {
        h = height[rightptr];
      }

      if (area < width * h) {
        area = width * h;
      }

      if (height[rightptr] > height[leftptr]) {
        leftptr++;
      } else if (height[rightptr] < height[leftptr]) {
        rightptr--;
      } else if (height[rightptr] == height[leftptr]) {
        leftptr++;
      }
    }

    return area;
  }
};

int main() {
  Solution testSol;

  return 0;
}