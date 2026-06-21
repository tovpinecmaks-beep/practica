#include <iostream>
#include <vector>
#include <algorithm>

int main() {
  int h = 0;
  int w = 0;
  std::cin >> h >> w;

  std::vector<std::vector<int>> matrix(h, std::vector<int>(w));

  for (int i = 0; i < h; ++i) {
    for (int j = 0; j < w; ++j) {
      std::cin >> matrix[i][j];
    }
  }

  int min_row = h;
  int max_row = -1;
  int min_col = w;
  int max_col = -1;

  for (int i = 0; i < h; ++i) {
    for (int j = 0; j < w; ++j) {
      if (matrix[i][j] == 1) {
        min_row = std::min(min_row, i);
        max_row = std::max(max_row, i);
        min_col = std::min(min_col, j);
        max_col = std::max(max_col, j);
      }
    }
  }

  std::cout << min_row << " " << min_col << " " << max_row << " " << max_col << "\n";

  return 0;
}