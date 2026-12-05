//
// Created by Milo on 12/5/26.
//
#include <algorithm>
#include <cassert>
#include <deque>
#include <iostream>
#include <string>

using namespace std;

class Solution {
 public:
  string resultingString(string s) {
    string result;
    result.reserve(s.size());
    for (char c : s) {
      if (!result.empty()) {
        int diff = abs(result.back() - c);
        if (diff == 1 || diff == 25) {
          result.pop_back();
          continue;
        }
      }
      result.push_back(c);
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  string result = sol.resultingString("abc");
  string result_expected = "c";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.resultingString("adcb");
  result_expected = "";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  result = sol.resultingString("zadb");
  result_expected = "db";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}