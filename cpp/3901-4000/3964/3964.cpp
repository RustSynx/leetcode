//
// Created by Milo on 12/28/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int minLights(vector<int>& lights) {
    int n = lights.size();
    vector<int> bulbs(n + 1);
    for (int i = 0; i < n; i++) {
      if (lights[i] != 0) {
        int start = max(0, i - lights[i]);
        int end = min(n - 1, i + lights[i]);
        bulbs[start] += 1;
        bulbs[end + 1] -= 1;
      }
    }
    int result = 0;
    int coverage = 0;
    int zeroCoverage = -1;
    for (int i = 0; i < n; i++) {
      coverage += bulbs[i];
      if (coverage == 0 && i > zeroCoverage) {
        result++;
        zeroCoverage = i + 2;
      }
    }
    return result;
  }
};

int main() {
  Solution sol;

  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<int> lights = {0, 0, 0, 0};
  int result = sol.minLights(lights);
  int result_expected = 2;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  // Test Case 2
  cout << "Test Case 2: " << endl;
  lights = {0, 0, 0, 2, 0};
  result = sol.minLights(lights);
  result_expected = 1;
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}