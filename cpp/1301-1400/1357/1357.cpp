//
// Created by Milo on 11/30/26.
//
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

class Cashier {
  vector<int> p_p;
  int discount;
  int n;
  int cnt = 0;

 public:
  Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
      : n(n), discount(discount), p_p(201) {
    for (int i = 0; i < products.size(); i++) {
      p_p[products[i]] = prices[i];
    }
  }

  double getBill(vector<int> product, vector<int> amount) {
    cnt++;
    double curr_dis = 1.0;
    if (cnt == n) {
      curr_dis = (100 - discount) / 100.0;
      cnt = 0;
    }
    int bill = 0;
    for (int i = 0; i < product.size(); i++) {
      int pro_id = product[i];
      bill += p_p[pro_id] * amount[i];
    }
    return bill * curr_dis;
  }
};

int main() {
  // Test Case 1
  cout << "Test Case 1: " << endl;
  vector<optional<double>> result;
  vector<int> products = {1, 2, 3, 4, 5, 6, 7};
  vector<int> prices = {100, 200, 300, 400, 300, 200, 100};
  Cashier cashier = Cashier(3, 50, products, prices);
  result.push_back(nullopt);
  result.push_back(cashier.getBill({1, 2}, {1, 2}));
  result.push_back(cashier.getBill({3, 7}, {10, 10}));
  result.push_back(
      cashier.getBill({1, 2, 3, 4, 5, 6, 7}, {1, 1, 1, 1, 1, 1, 1}));
  result.push_back(cashier.getBill({4}, {10}));
  result.push_back(cashier.getBill({7, 3}, {10, 10}));
  result.push_back(
      cashier.getBill({7, 5, 3, 1, 6, 4, 2}, {10, 10, 10, 9, 9, 9, 7}));
  result.push_back(cashier.getBill({2, 3, 5}, {5, 3, 2}));

  vector<optional<double>> result_expected = {nullopt, 500.0,  4000.0, 800.0,
                                              4000.0,  4000.0, 7350.0, 2500.0};
  assert(result == result_expected);
  cout << "PASSED" << endl;

  return 0;
}