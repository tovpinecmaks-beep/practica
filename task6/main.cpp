#include <iostream>
#include <algorithm>

int main() {
  int n = 0;
  std::cin >> n;

  for (int i = 0; i < n; ++i) {
    int a = 0;
    int b = 0;
    int x = 0;
    int y = 0;
    std::cin >> a >> b >> x >> y;

    int with_a2 = std::min(a, y);
    int with_a1 = std::min(a - with_a2, x);
    int with_b1 = std::min(b, x - with_a1);
    int total1 = with_a2 + with_a1 + with_b1;

    int with_b1_alt = std::min(b, x);
    int with_a1_alt = std::min(a, x - with_b1_alt);
    int with_a2_alt = std::min(a - with_a1_alt, y);
    int total2 = with_b1_alt + with_a1_alt + with_a2_alt;

    int result = std::max(total1, total2);

    std::cout << result << " ";
  }

  return 0;
}