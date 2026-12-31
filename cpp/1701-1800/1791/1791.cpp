//
// Created by Milo on 12/31/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int findCenter(vector<vector<int>>& edges) {
    if (edges[0][0] == edges[1][0]) return edges[0][0];
    if (edges[0][0] == edges[1][1]) return edges[0][0];
    return edges[0][1];
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<int>> edges = {{1, 2}, {2, 3}, {4, 2}};
  int result = sol.findCenter(edges);
  int result_expected = 2;
  cout << "result : " << result << endl;
  cout << "result_expected : " << result_expected << endl;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  edges = {{1, 2}, {5, 1}, {1, 3}, {1, 4}};
  result = sol.findCenter(edges);
  result_expected = 1;
  cout << "result : " << result << endl;
  cout << "result_expected : " << result_expected << endl;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}