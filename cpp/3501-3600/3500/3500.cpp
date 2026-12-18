//
// Created by Milo on 12/18/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
    int n = nums.size();
    vector<long long> prefix_nums(n + 1);
    vector<long long> prefix_cost(n + 1);
    for (int i = 0; i < n; i++) {
      prefix_nums[i + 1] = prefix_nums[i] + nums[i];
      prefix_cost[i + 1] = prefix_cost[i] + cost[i];
    }
    vector<long long> dp(n + 1, LLONG_MAX);
    dp[0] = 0;
    for (int r = 1; r <= n; r++) {
      for (int l = 1; l <= r; l++) {
        long long seg_cost =
            prefix_nums[r] * (prefix_cost[r] - prefix_cost[l - 1]) +
            (long long)k * (prefix_cost[n] - prefix_cost[l - 1]);
        dp[r] = min(dp[r], dp[l - 1] + seg_cost);
      }
    }
    return dp[n];
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> nums = {3, 1, 4};
  vector<int> cost = {4, 6, 6};
  long long result = sol.minimumCost(nums, cost, 1);
  long long result_expected = 110;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  nums = {4, 8, 5, 1, 14, 2, 2, 12, 1};
  cost = {7, 2, 8, 4, 2, 2, 1, 1, 2};
  result = sol.minimumCost(nums, cost, 7);
  result_expected = 985;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}