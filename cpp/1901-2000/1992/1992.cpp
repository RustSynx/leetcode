//
// Created by Milo on 12/15/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    int m = land.size();
    int n = land[0].size();
    vector<vector<int>> result;
    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {
        if (land[i][j] == 0) continue;
        int top = i - 1 >= 0 ? land[i - 1][j] : 0;
        int left = j - 1 >= 0 ? land[i][j - 1] : 0;
        if (top == 0 && left == 0) {
          int r = i, c = j;
          while (r + 1 < m && land[r + 1][j] == 1) r++;
          while (c + 1 < n && land[i][c + 1] == 1) c++;
          result.push_back({i, j, r, c});
          j = c;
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
  vector<vector<int>> land = {{1, 0, 0}, {0, 1, 1}, {0, 1, 1}};
  vector<vector<int>> result = sol.findFarmland(land);
  vector<vector<int>> result_expected = {{0, 0, 0, 0}, {1, 1, 2, 2}};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  land = {{1, 1}, {1, 1}};
  result = sol.findFarmland(land);
  result_expected = {{0, 0, 1, 1}};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  land = {{0}};
  result = sol.findFarmland(land);
  result_expected = {};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}