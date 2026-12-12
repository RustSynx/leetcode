//
// Created by Milo on 12/12/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  long long maxProduct(vector<int>& nums) {
    long long max1 = 0;
    long long max2 = 0;
    for (int num : nums) {
      int n = abs(num);
      if (max1 < n) {
        max2 = max1;
        max1 = n;
      } else if (max2 < n) {
        max2 = n;
      }
    }
    return max1 * max2 * 100'000;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector nums = {-5, 7, 0};
  long long result = sol.maxProduct(nums);
  long long result_expected = 3500000;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  nums = {-4, -2, -1, -3};
  result = sol.maxProduct(nums);
  result_expected = 1200000;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 3
  cout << "Test Case 3: " << endl;
  nums = {0, 10, 0};
  result = sol.maxProduct(nums);
  result_expected = 0;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}