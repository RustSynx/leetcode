//
// Created by Milo on 12/8/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int minimumAverageDifference(vector<int>& nums) {
    int n = nums.size();
    long long total_sum = 0;
    for (int i = 0; i < n; i++) {
      total_sum += nums[i];
    }
    long long curr_min = LLONG_MAX;
    long long sum = 0;
    int result = 0;
    for (int i = 0; i < n; i++) {
      sum += nums[i];
      long long left = sum / (i + 1);
      long long right = i == n - 1 ? 0 : (total_sum - sum) / (n - 1 - i);
      long long avg_diff = abs(left - right);
      if (avg_diff < curr_min) {
        curr_min = avg_diff;
        result = i;
      }
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> nums = {2, 5, 3, 9, 5, 3};
  int result = sol.minimumAverageDifference(nums);
  int result_expected = 3;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  nums = {0};
  result = sol.minimumAverageDifference(nums);
  result_expected = 0;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}