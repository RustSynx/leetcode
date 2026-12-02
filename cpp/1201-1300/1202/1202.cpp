//
// Created by Milo on 12/2/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
#include <set>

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
  string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
    int n = s.length();
    vector<vector<char>> group(n);
    UnionFind uf(n);
    for (vector<int>& p : pairs) {
      uf.unite(p[0], p[1]);
    }
    for (int i = 0; i < n; i++) {
      int root = uf.find(i);
      group[root].push_back(s[i]);
    }
    for (vector<char>& chars : group) {
      ranges::sort(chars, greater<char>());
    }
    string result;
    result.reserve(n);
    for (int i = 0; i < n; i++) {
      int root = uf.find(i);
      result.push_back(group[root].back());
      group[root].pop_back();
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<int>> pairs = {{0, 3}, {1, 2}};
  string result = sol.smallestStringWithSwaps("dcab", pairs);
  string result_expected = "bacd";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  pairs = {{0, 3}, {1, 2}, {0, 2}};
  result = sol.smallestStringWithSwaps("dcab", pairs);
  result_expected = "abcd";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  pairs = {{0, 1}, {1, 2}};
  result = sol.smallestStringWithSwaps("cba", pairs);
  result_expected = "abc";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}