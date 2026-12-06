//
// Created by Milo on 12/6/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
 public:
  vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
    int n = pairs.size();
    unordered_map<int, vector<int>> adj;
    adj.reserve(n);
    unordered_map<int, int> degree;
    degree.reserve(n + 1);
    for (vector<int>& p : pairs) {
      adj[p[0]].push_back(p[1]);
      degree[p[0]]++;
      degree[p[1]]--;
    }
    int startNode = pairs[0][0];
    for (auto [k, v] : degree) {
      if (v == 1) {
        startNode = k;
        break;
      }
    }
    vector<int> st = {startNode};
    vector<int> path;
    path.reserve(n + 1);
    while (!st.empty()) {
      int curr = st.back();
      auto& nextList = adj[curr];
      if (!nextList.empty()) {
        int next = nextList.back();
        nextList.pop_back();
        st.push_back(next);
      } else {
        path.push_back(curr);
        st.pop_back();
      }
    }
    vector<vector<int>> result;
    result.reserve(pairs.size());
    for (int i = path.size() - 1; i > 0; i--) {
      result.push_back({path[i], path[i - 1]});
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<int>> pairs = {{5, 1}, {4, 5}, {11, 9}, {9, 4}};
  vector<vector<int>> result = sol.validArrangement(pairs);
  vector<vector<int>> result_expected = {{11, 9}, {9, 4}, {4, 5}, {5, 1}};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  pairs = {{1, 3}, {3, 2}, {2, 1}};
  result = sol.validArrangement(pairs);
  result_expected = {{1, 3}, {3, 2}, {2, 1}};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  pairs = {{1, 2}, {1, 3}, {2, 1}};
  result = sol.validArrangement(pairs);
  result_expected = {{1, 2}, {2, 1}, {1, 3}};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}