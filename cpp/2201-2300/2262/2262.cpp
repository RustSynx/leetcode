//
// Created by Milo on 12/23/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
 public:
  long long appealSum(string s) {
    int n = s.length();
    long long result = 0;
    vector<long long> prev_idx(26, -1);
    for (int i = 0; i < n; i++) {
      int idx = s[i] - 'a';
      result += (i - prev_idx[idx]) * (n - i);
      prev_idx[idx] = i;
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  long long result = sol.appealSum("abbca");
  long long result_expected = 28;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.appealSum("code");
  result_expected = 20;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}