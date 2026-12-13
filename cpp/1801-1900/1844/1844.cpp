//
// Created by Milo on 12/13/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

using namespace std;

class Solution {
 public:
  string replaceDigits(string s) {
    int n = s.length();
    for (int i = 1; i < n; i += 2) {
      s[i] = s[i - 1] + (s[i] - '0');
    }
    return s;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  string result = sol.replaceDigits("a1c1e1");
  string result_expected = "abcdef";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.replaceDigits("a1b2c3d4e");
  result_expected = "abbdcfdhe";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}