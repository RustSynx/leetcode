//
// Created by Milo on 12/29/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
    vector<int> prereq(n);
    for (auto& edge : edges) {
      prereq[edge[1]] |= 1 << edge[0];
    }
    vector<int> dp(1 << n, -1);
    dp[0] = 0;
    for (int mask = 0; mask < (1 << n); mask++) {
      if (dp[mask] == -1) continue;
      int multiplier = __builtin_popcount(mask) + 1;
      for (int i = 0; i < n; i++) {
        if (mask & (1 << i)) continue;
        if ((mask & prereq[i]) != prereq[i]) continue;
        int nextMask = mask | (1 << i);
        dp[nextMask] = max(dp[nextMask], score[i] * multiplier + dp[mask]);
      }
    }
    return dp[(1 << n) - 1];
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<int>> edges = {{0, 1}};
  vector<int> score = {2, 3};
  int result = sol.maxProfit(2, edges, score);
  int result_expected = 8;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  edges = {{0, 1}, {0, 2}};
  score = {1, 6, 3};
  result = sol.maxProfit(3, edges, score);
  result_expected = 25;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}