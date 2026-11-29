//
// Created by Milo on 11/29/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

struct UnionFind {
  vector<int> parent;
  UnionFind(int node_count) {
    parent.resize(node_count);
    for (int i = 0; i < node_count; i++) {
      parent[i] = i;
    }
  }
  int find(int x) {
    if (parent[x] != x) {
      parent[x] = find(parent[x]);
    }
    return parent[x];
  }
  void unite(int x, int y) {
    int px = find(x);
    int py = find(y);
    if (px != py) {
      parent[py] = px;
    }
  }
};

class Solution {
 public:
  vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                              vector<vector<int>>& requests) {
    UnionFind uf(n);
    vector<bool> result;
    result.reserve(requests.size());
    for (const vector<int>& r : requests) {
      int r0 = uf.find(r[0]);
      int r1 = uf.find(r[1]);
      if (r0 == r1) {
        result.push_back(true);
        continue;
      }
      bool successful = true;
      for (const vector<int>& res : restrictions) {
        int res0 = uf.find(res[0]);
        int res1 = uf.find(res[1]);
        if ((res0 == r0 && res1 == r1) || (res0 == r1 && res1 == r0)) {
          successful = false;
          break;
        }
      }
      if (successful) {
        uf.unite(r0, r1);
      }
      result.push_back(successful);
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<int>> restrictions = {{0, 1}};
  vector<vector<int>> requests = {{0, 2}, {2, 1}};
  vector<bool> result = sol.friendRequests(3, restrictions, requests);
  vector<bool> result_expected = {true, false};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  restrictions = {{0, 1}};
  requests = {{1, 2}, {0, 2}};
  result = sol.friendRequests(3, restrictions, requests);
  result_expected = {true, false};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  restrictions = {{0, 1}, {1, 2}, {2, 3}};
  requests = {{0, 4}, {1, 2}, {3, 1}, {3, 4}};
  result = sol.friendRequests(5, restrictions, requests);
  result_expected = {true, false, true, false};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}