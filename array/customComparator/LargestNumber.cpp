#include <bits/stdc++.h>
#include <string>
using namespace std;

class Solution {
public:
  string largestNumber(vector<int> &nums) {
    string ans;

    vector<string> s;

    for (int x : nums) {
      s.push_back(to_string(x));
    }

    sort(s.begin(), s.end(),
         [](const string &a, const string &b) { return (a + b > b + a); });

    if (s[0] == "0") {
      return "0";
    }

    for (string &part : s) {
      ans += part;
    }

    return ans;
  }
};

int main() { return 0; }
