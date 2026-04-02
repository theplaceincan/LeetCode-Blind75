#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Codec {
 public:
  string encode(vector<string>& strs) {
    string res = "";
    for (const auto& e : strs) {
      string encd = to_string(e.length()) + '#' + '$';
      res += encd + e;
    }
    return res;
  }

  vector<string> decode(string s) {
    vector<string> vres;

    for (int i = 0; i < s.length(); i++) {
      string buffer = "";
      if (s[i] >= 0x30 && s[i] <= 0x39) {
        string nstr = "";
        nstr.push_back(s[i++]);
        while (true) {
          if (s[i] >= 0x30 && s[i] <= 0x39) {
            nstr.push_back(s[i++]);
          } else if (s[i] == '#' && s[i + 1] == '$')
            break;
        }
        i++;
        int n = stoi(nstr);
        for (int j = 0; j < n; j++) {
          buffer += s[++i];
        }
        vres.push_back(buffer);
        buffer = "";
      }
    }

    return vres;
  }
};

int main() {
  Codec testSol;

  return 0;
}