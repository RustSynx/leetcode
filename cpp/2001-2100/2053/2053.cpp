//
// Created by Milo on 12/30/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
 public:
  string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string_view, int> unique;
    unique.reserve(arr.size());
    for (string& s : arr) {
      unique[s]++;
    }
    for (string& s : arr) {
      if (unique[s] == 1 && --k == 0) {
        return s;
      }
    }
    return "";
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<string> arr = {"d", "b", "c", "b", "c", "a"};
  string result = sol.kthDistinct(arr, 2);
  string result_expected = "a";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  arr = {"aaa", "aa", "a"};
  result = sol.kthDistinct(arr, 1);
  result_expected = "aaa";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  arr = {"a", "b", "a"};
  result = sol.kthDistinct(arr, 3);
  result_expected = "";
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}