//
// Created by Milo on 12/7/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

using namespace std;

class Solution {
 public:
  int minimumBuckets(string hamsters) {
    int n = hamsters.length();
    int result = 0;
    for (int i = 0; i < n; i++) {
      char c = hamsters[i];
      if (c == 'H') {
        if (i + 1 < n && hamsters[i + 1] == '.') {
          result++;
          i += 2;
        } else if (i > 0 && hamsters[i - 1] == '.') {
          result++;
        } else {
          return -1;
        }
      }
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> nums = {1, 2, 5, 2, 3};
  int result = sol.minimumBuckets("H..H");
  int result_expected = 2;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.minimumBuckets(".H.H.");
  result_expected = 1;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  result = sol.minimumBuckets(".HHH.");
  result_expected = -1;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}