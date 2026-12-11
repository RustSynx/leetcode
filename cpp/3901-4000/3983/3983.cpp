//
// Created by Milo on 12/11/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

using namespace std;

class Solution {
 public:
  bool canMakeSubsequence(string s, string t) {
    int n = s.size();
    int p0 = 0;
    int p1 = 0;
    for (char c : t) {
      int next_p1 = p1;
      if (p1 < n && s[p1] == c) next_p1 = max(next_p1, p1 + 1);
      if (p0 < n) next_p1 = max(next_p1, p0 + 1);
      if (p0 < n && s[p0] == c) p0++;
      p1 = next_p1;
      if (p1 == n) return true;
    }
    return p1 == n;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  bool result = sol.canMakeSubsequence("cat", "chat");
  bool result_expected = true;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.canMakeSubsequence("plane", "apple");
  result_expected = false;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}