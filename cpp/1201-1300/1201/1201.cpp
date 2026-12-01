//
// Created by Milo on 12/1/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>

using namespace std;

class Solution {
 public:
  int nthUglyNumber(int n, int a, int b, int c) {
    int min_v = min(a, min(b, c));
    long long left = 1;
    long long right = min_v * static_cast<long long>(n);
    long long cnt = 0;
    long long la = a;
    long long lb = b;
    long long lc = c;
    long long lcm_ab = lcm(la, lb);
    long long lcm_ac = lcm(la, lc);
    long long lcm_bc = lcm(lb, lc);
    long long lcm_abc = lcm(la, lcm_bc);
    while (left < right) {
      long long mid = left + (right - left) / 2;
      cnt = mid / la + mid / lb + mid / lc -
            (mid / lcm_ab + mid / lcm_bc + mid / lcm_ac) + mid / lcm_abc;
      if (cnt >= n) {
        right = mid;
      } else {
        left = mid + 1;
      }
    }
    return left;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  int result = sol.nthUglyNumber(3, 2, 3, 5);
  int result_expected = 4;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  result = sol.nthUglyNumber(4, 2, 3, 4);
  result_expected = 6;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  result = sol.nthUglyNumber(5, 2, 11, 13);
  result_expected = 10;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}