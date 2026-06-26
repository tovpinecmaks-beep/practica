#include <iostream>
#include <vector>

class FenwickTree {
private:
  std::vector<long long> tree;
  int size;

public:
  FenwickTree(int n) : size(n), tree(n + 1, 0) {}

  void update(int idx, long long delta) {
    while (idx <= size) {
      tree[idx] += delta;
      idx += idx & -idx;
    }
  }

  long long query(int idx) {
    long long sum = 0;
    while (idx > 0) {
      sum += tree[idx];
      idx -= idx & -idx;
    }
    return sum;
  }

  long long range_query(int left, int right) {
    if (left > right) {
      int temp = left;
      left = right;
      right = temp;
    }
    return query(right) - query(left - 1);
  }
};

int main() {
  int n = 0;
  int k = 0;
  std::cin >> n >> k;

  FenwickTree ft(n);

  for (int i = 0; i < k; ++i) {
    int type = 0;
    std::cin >> type;

    if (type == 1) {
      int idx = 0;
      long long x = 0;
      std::cin >> idx >> x;
      ft.update(idx, x);
    } else if (type == 2) {
      int u = 0;
      int r = 0;
      std::cin >> u >> r;
      std::cout << ft.range_query(u, r) << '\n';
    }
  }

  return 0;
}