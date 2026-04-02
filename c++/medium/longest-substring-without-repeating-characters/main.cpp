#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  int lengthOfLongestSubstring(string s) {
    unordered_set<char> seenChars;  // {char, char}

    int window = 0;
    int bestWindow = 0;

    int leftptr = 0;
    int rightptr = 0;

    // ex. "zxyzxyz"
    for (int i = 0; i < s.length(); i++) {
      if (seenChars.find(s[rightptr]) == seenChars.end()) {
        seenChars.insert(s[rightptr]);  // ex. {"z", 0}
        rightptr++;
        window++;
        if (window > bestWindow) bestWindow = window;
        continue;
      } else {
        char stopAtChar = s[rightptr];

        if (s[leftptr] == stopAtChar) {
          seenChars.erase(s[leftptr]);
          leftptr++;
          seenChars.insert(s[rightptr]);
          rightptr++;
          continue;
        }

        while (s[leftptr] != stopAtChar) {
          seenChars.erase(s[leftptr]);
          leftptr++;
          window--;
        }
        seenChars.erase(s[leftptr]);
        leftptr++;
        seenChars.insert(s[rightptr]);
        rightptr++;
      }
    }

    return bestWindow;
  }
};

int main() {
  Solution testSol;

  return 0;
}