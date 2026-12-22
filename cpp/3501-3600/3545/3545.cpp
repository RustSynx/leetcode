//
// Created by Milo on 12/22/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
 public:
  int minDeletion(string s, int k) {
    vector<int> char_v(26);
    for (char c : s) {
      char_v[c - 'a']++;
    }
    ranges::sort(char_v, greater<>());
    int keep = 0;
    for (int i = 0; i < k; i++) {
      keep += char_v[i];
    }
    return s.length() - keep;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  int result = sol.minDeletion("abc", 2);
  int result_expected = 1;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.minDeletion("aabb", 2);
  result_expected = 0;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}