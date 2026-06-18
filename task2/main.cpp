#include <iostream>
#include <vector>

class Graph {
private:
  int vertices;
  std::vector<std::vector<int>> adj;

public:
  Graph(int n) : vertices(n), adj(n) {}

  void add_edge(int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  void dfs(int v, std::vector<bool>& visited) {
    visited[v] = true;
    for (int i = 0; i < (int)adj[v].size(); ++i) {
      int neighbor = adj[v][i];
      if (!visited[neighbor])
        dfs(neighbor, visited);
    }
  }

  int count_components() {
    std::vector<bool> visited(vertices, false);
    int components = 0;
    for (int i = 0; i < vertices; ++i) {
      if (!visited[i]) {
        ++components;
        dfs(i, visited);
      }
    }
    return components;
  }

  int min_edges_to_connect() {
    int components = count_components();
    return components - 1;
  }
};

int main() {
  int N = 0;
  int M = 0;
  std::cin >> N >> M;

  Graph graph(N);

  for (int i = 0; i < M; ++i) {
    int u = 0;
    int v = 0;
    std::cin >> u >> v;
    graph.add_edge(u - 1, v - 1);
  }

  std::cout << graph.min_edges_to_connect() << '\n';

  return 0;
}