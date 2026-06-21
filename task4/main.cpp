#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int main() {
  int n = 0;
  int k = 0;
  std::cin >> n >> k;

  std::vector<int> p(n);
  for (int i = 0; i < n; ++i) {
    std::cin >> p[i];
    --p[i];
  }

  std::string encrypted;
  std::cin >> encrypted;
  std::vector<int> inv_p(n);
  for (int i = 0; i < n; ++i) {
    inv_p[p[i]] = i;
  }

  std::string result = encrypted;
  for (int step = 0; step < k; ++step) {
    std::string temp(n, ' ');
    for (int i = 0; i < n; ++i) {
      temp[i] = result[inv_p[i]];
    }
    result = temp;
  }

  std::cout << result << '\n';

  return 0;
}