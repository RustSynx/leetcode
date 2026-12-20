//
// Created by Milo on 12/20/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <climits>
#include <vector>

using namespace std;

class Solution {
 public:
  long long subArrayRanges(vector<int>& nums) {
    int n = nums.size();
    long long result = 0;
    for (int i = 0; i < n; i++) {
      long long maxV = LLONG_MIN;
      long long minV = LLONG_MAX;
      for (int j = i; j < n; j++) {
        maxV = max(maxV, (long long) nums[j]);
        minV = min(minV, (long long) nums[j]);
        result += maxV - minV;
      }
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> nums = {1, 2, 3};
  long long result = sol.subArrayRanges(nums);
  long long result_expected = 4;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  nums = {1, 3, 3};
  result = sol.subArrayRanges(nums);
  result_expected = 4;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}