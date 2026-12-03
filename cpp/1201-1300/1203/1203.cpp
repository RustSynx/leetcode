//
// Created by Milo on 12/3/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Solution {
 public:
  vector<int> sortItems(int n, int m, vector<int>& group,
                        vector<vector<int>>& beforeItems) {
    int groupId = m;
    for (int i = 0; i < n; ++i) {
      if (group[i] == -1) {
        group[i] = groupId++;
      }
    }
    vector<vector<int>> itemGraph(n);
    vector<int> itemInDegree(n);
    vector<vector<int>> groupGraph(groupId);
    vector<int> groupInDegree(groupId);
    for (int curr = 0; curr < n; curr++) {
      for (int prev : beforeItems[curr]) {
        itemInDegree[curr]++;
        itemGraph[prev].push_back(curr);
        int prev_g = group[prev];
        int curr_g = group[curr];
        if (prev_g != curr_g) {
          groupInDegree[curr_g]++;
          groupGraph[prev_g].push_back(curr_g);
        }
      }
    }
    auto topoSort = [](vector<int>& degree,
                       const vector<vector<int>>& graph) -> vector<int> {
      int n = degree.size();
      queue<int> q;
      for (int i = 0; i < n; i++) {
        if (degree[i] == 0) {
          q.push(i);
        }
      }
      vector<int> result;
      result.reserve(n);
      while (!q.empty()) {
        int curr = q.front();
        q.pop();
        result.push_back(curr);
        for (int next : graph[curr]) {
          degree[next]--;
          if (degree[next] == 0) {
            q.push(next);
          }
        }
      }
      if (result.size() != n) return {};
      return result;
    };
    vector<int> itemResult = topoSort(itemInDegree, itemGraph);
    if (itemResult.empty()) return {};
    vector<int> groupResult = topoSort(groupInDegree, groupGraph);
    if (groupResult.empty()) return {};
    vector<vector<int>> groupOrder(groupId);
    for (int i : itemResult) {
      groupOrder[group[i]].push_back(i);
    }
    vector<int> result;
    result.reserve(n);
    for (int g : groupResult) {
      for (int i : groupOrder[g]) {
        result.push_back(i);
      }
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> group = {-1, -1, 1, 0, 0, 1, 0, -1};
  vector<vector<int>> beforeItems = {{}, {6}, {5}, {6}, {3, 6}, {}, {}, {}};
  vector<int> result = sol.sortItems(8, 2, group, beforeItems);
  vector<int> result_expected = {6, 3, 4, 5, 2, 0, 7, 1};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  group = {-1, -1, 1, 0, 0, 1, 0, -1};
  beforeItems = {{}, {6}, {5}, {6}, {3}, {}, {4}, {}};
  result = sol.sortItems(8, 2, group, beforeItems);
  result_expected = {};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}