//
// Created by Milo on 12/25/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

class Solution {
 public:
  int flipLights(int n, int presses) {
    n = min(n, 3);
    set<vector<int>> state;
    for (int i = 0; i < 16; i++) {
      int cnt = __builtin_popcount(i);
      if (cnt > presses || (presses - cnt) % 2 != 0) continue;
      vector<int> bulbs(n, 1);
      for (int j = 1; j <= n; j++) {
        if (i & 1) {
          bulbs[j - 1] ^= 1;
        }
        if ((i & 2) && j % 2 == 0) {
          bulbs[j - 1] ^= 1;
        }
        if ((i & 4) && j % 2 == 1) {
          bulbs[j - 1] ^= 1;
        }
        if ((i & 8) && j % 3 == 1) {
          bulbs[j - 1] ^= 1;
        }
      }
      state.insert(bulbs);
    }
    return state.size();
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  int result = sol.flipLights(1, 1);
  int result_expected = 2;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.flipLights(2, 1);
  result_expected = 3;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  result = sol.flipLights(3, 1);
  result_expected = 4;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}