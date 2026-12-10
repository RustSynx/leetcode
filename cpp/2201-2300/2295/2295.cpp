//
// Created by Milo on 12/10/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
 public:
  vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    unordered_map<int, int> map;
    for (int i = 0; i < nums.size(); i++) {
      map[nums[i]] = i;
    }
    for (vector<int>& o : operations) {
      int idx = map[o[0]];
      nums[idx] = o[1];
      map.erase(o[0]);
      map[o[1]] = idx;
    }
    return nums;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> nums = {1, 2, 4, 6};
  vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};
  vector<int> result = sol.arrayChange(nums, operations);
  vector<int> result_expected = {3, 2, 7, 1};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  nums = {1, 2};
  operations = {{1, 3}, {2, 1}, {3, 2}};
  result = sol.arrayChange(nums, operations);
  result_expected = {2, 1};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}