#include <iostream>
#include <stack>
using namespace std;

class Solution {
 public:
  bool isValid(string s) {
    stack<char> bracketStack;

    for (const auto& c : s) {
      if (c == '(') {
        bracketStack.push(')');
      } else if (c == '{') {
        bracketStack.push('}');
      } else if (c == '[') {
        bracketStack.push(']');
      } else {
        if (bracketStack.empty() || bracketStack.top() != c) return false;
        bracketStack.pop();
      };
    }

    return bracketStack.empty();
  }
};

int main() {
  Solution testSol;

  return 0;
}