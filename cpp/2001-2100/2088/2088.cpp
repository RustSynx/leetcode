//
// Created by Milo on 12/14/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int countPyramids(vector<vector<int>>& grid) {
    int result = 0;
    result += calcPyramids(grid);
    ranges::reverse(grid);
    result += calcPyramids(grid);
    return result;
  }
  int calcPyramids(vector<vector<int>>& grid) {
    int m = grid.size();
    int n = grid[0].size();
    int result = 0;
    vector<int> prev(n);
    vector<int> curr(n);
    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {
        int left = j - 1 >= 0 ? prev[j - 1] : 0;
        int mid = prev[j];
        int right = j + 1 < n ? prev[j + 1] : 0;
        if (grid[i][j] == 1) {
          curr[j] = min(min(left, mid), right) + 1;
          result += curr[j] - 1;
        } else {
          curr[j] = 0;
        }
      }
      swap(prev, curr);
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<int>> grid = {{0, 1, 1, 0}, {1, 1, 1, 1}};
  int result = sol.countPyramids(grid);
  int result_expected = 2;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  grid = {{1, 1, 1}, {1, 1, 1}};
  result = sol.countPyramids(grid);
  result_expected = 2;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  grid = {{1, 1, 1, 1, 0}, {1, 1, 1, 1, 1}, {1, 1, 1, 1, 1}, {0, 1, 0, 0, 1}};
  result = sol.countPyramids(grid);
  result_expected = 13;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}