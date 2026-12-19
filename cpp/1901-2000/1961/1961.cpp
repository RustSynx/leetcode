//
// Created by Milo on 12/19/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
  bool isPrefixString(string s, vector<string>& words) {
    int i = 0;
    for (string& word: words) {
      if (i == s.length()) return true;
      if (s.length() - i < word.length()) return false;
      for (char c : word) {
        if (s[i++] != c) return false;
      }
    }
    return i == s.length();
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<string> words = {"i", "love", "leetcode", "apples"};
  bool result = sol.isPrefixString("iloveleetcode", words);
  bool result_expected = true;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  words = {"apples", "i", "love", "leetcode"};
  result = sol.isPrefixString("iloveleetcode", words);
  result_expected = false;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}