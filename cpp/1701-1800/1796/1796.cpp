//
// Created by Milo on 2/1/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
  int secondHighest(string s) {
    int mask = 0;
    for (char c : s) {
      if (c <= '9') {
        mask |= 1 << (c - '0');
      }
    }
    int orderCnt = 0;
    for (int i = 9; i >= 0; i--) {
      if (mask & (1 << i) && ++orderCnt == 2) {
        return i;
      }
    }
    return -1;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  int result = sol.secondHighest("dfa12321afd");
  int result_expected = 2;
  cout << "result : " << result << endl;
  cout << "result_expected : " << result_expected << endl;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.secondHighest("abc1111");
  result_expected = -1;
  cout << "result : " << result << endl;
  cout << "result_expected : " << result_expected << endl;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}