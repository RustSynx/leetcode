//
// Created by Milo on 12/16/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int longestSubarray(vector<int>& nums) {
    int n = nums.size();
    if (n <= 2) return n;
    vector<int> left(n, 1);
    vector<int> right(n, 1);
    for (int i = 1; i < n; i++) {
      if (nums[i - 1] <= nums[i]) {
        left[i] = left[i - 1] + 1;
      }
    }
    for (int i = n - 2; i >= 0; i--) {
      if (nums[i] <= nums[i + 1]) {
        right[i] = right[i + 1] + 1;
      }
    }
    int result = 0;
    for (int i = 0; i < n; i++) {
      result = max(result, left[i]);
      if (i > 0) result = max(result, left[i - 1] + 1);
      if (i + 1 < n) result = max(result, right[i + 1] + 1);
      if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
        result = max(result, left[i - 1] + 1 + right[i + 1]);
      }
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector nums = {1, 2, 3, 1, 2};
  int result = sol.longestSubarray(nums);
  int result_expected = 4;
  cout << "result : " << result << endl;
  cout << "result_expected : " << result_expected << endl;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  nums = {2, 2, 2, 2, 2};
  result = sol.longestSubarray(nums);
  result_expected = 5;
  cout << "result : " << result << endl;
  cout << "result_expected : " << result_expected << endl;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}