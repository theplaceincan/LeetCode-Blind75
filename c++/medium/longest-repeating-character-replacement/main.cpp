#include <iostream>
#include <map>
#include <vector>
using namespace std;

class Solution {
 public:
  int characterReplacement(string s, int k) {
    int ret = 0;
    int leftPtr = 0;
    int rightPtr = 0;

    int freq = 0;
    map<char, int> seenChars;

    // 'AAABABB'
    while (rightPtr <= s.length() - 1) {
      seenChars[s[rightPtr]]++;
      int windowLength = rightPtr - leftPtr + 1;
      freq = max(freq, seenChars[s[rightPtr]]);

      while ((windowLength - freq) > k) {
        seenChars[s[leftPtr]]--;
        leftPtr++;
        windowLength = rightPtr - leftPtr + 1;
      }

      if (ret < windowLength) {
        ret = windowLength;
      }

      rightPtr++;
    }
    return ret;
  }
};
int main() {
  Solution testSol;

  return 0;
}