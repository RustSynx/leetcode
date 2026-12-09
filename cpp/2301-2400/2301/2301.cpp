//
// Created by Milo on 12/9/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
      vector<vector<bool>> canMap(128, vector<bool>(128));
      for (char c : sub) {
        canMap[c][c] = true;
      }
      for (vector<char>& m : mappings) {
        canMap[m[0]][m[1]] = true;
      }
      int sLen = s.length();
      int subLen = sub.length();
      for (int i = 0; i <= sLen - subLen; i++) {
        bool can = true;
        for (int j = 0; j < sub.length(); j++) {
          if (!canMap[sub[j]][s[i+j]]) {
            can = false;
            break;
          }
        }
        if (can) return can;
      }
      return false;
    }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<vector<char>> mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}};
  bool result = sol.matchReplacement("fool3e7bar", "leet", mappings);
  bool result_expected = true;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}, {'d', 'b'}, {'p', 'b'}};
  result = sol.matchReplacement("fooleetbar", "f00l", mappings);
  result_expected = false;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}, {'d', 'b'}, {'p', 'b'}};
  result = sol.matchReplacement("Fool33tbaR", "leetd", mappings);
  result_expected = true;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}