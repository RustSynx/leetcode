//
// Created by Milo on 12/21/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

class Solution {
 public:
  bool possiblyEquals(string s1, string s2) {
    unordered_set<string> visited;
    return dfs(s1, s2, 0, 0, 0, visited);
  }
  bool dfs(const string& s1, const string& s2, int i, int j, int diff,
           unordered_set<string>& visited) {
    int n = s1.length();
    int m = s2.length();
    if (i == n && j == m) return diff == 0;
    string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);
    if (visited.contains(key)) return false;
    if (i < n && isdigit(s1[i])) {
      int num = 0;
      for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); ++k) {
        num = num * 10 + (s1[k] - '0');
        if (dfs(s1, s2, k + 1, j, diff + num, visited)) return true;
      }
    }
    if (j < m && isdigit(s2[j])) {
      int num = 0;
      for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); ++k) {
        num = num * 10 + (s2[k] - '0');
        if (dfs(s1, s2, i, k + 1, diff - num, visited)) return true;
      }
    }
    if (diff > 0 && j < m && !isdigit(s2[j])) {
      if (dfs(s1, s2, i, j + 1, diff - 1, visited)) return true;
    }
    if (diff < 0 && i < n && !isdigit(s1[i])) {
      if (dfs(s1, s2, i + 1, j, diff + 1, visited)) return true;
    }
    if (diff == 0 && i < n && j < m && s1[i] == s2[j] && !isdigit(s1[i]) &&
        !isdigit(s2[j])) {
      if (dfs(s1, s2, i + 1, j + 1, diff, visited)) return true;
    }
    visited.insert(key);
    return false;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  bool result = sol.possiblyEquals("internationalization", "i18n");
  bool result_expected = true;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.possiblyEquals("l123e", "44");
  result_expected = true;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  result = sol.possiblyEquals("a5b", "c5b");
  result_expected = false;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}