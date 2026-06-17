#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int N = 0;
    std::cin >> N;
    std::vector<std::vector<int>> a(N);
    for (int i = 0; i < N; ++i) {
        a[i].resize(i + 1);
        for (int j = 0; j <= i; ++j)
            std::cin >> a[i][j];
    }
    std::vector<std::vector<int>> dp = a;
    for (int i = N - 2; i >= 0; --i)
        for (int j = 0; j <= i; ++j)
            dp[i][j] += std::min(dp[i + 1][j], dp[i + 1][j + 1]);

    std::cout << dp[0][0] << '\n';
    std::vector<int> path;
    int col = 0;
    for (int row = 0; row < N; ++row) {
        path.push_back(a[row][col]);
        if (row == N - 1) {
            break;
        }
        if (dp[row + 1][col + 1] < dp[row + 1][col]) {
            ++col;
        }
    }
    for (size_t i = 0; i < path.size(); ++i) {
        std::cout << path[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}