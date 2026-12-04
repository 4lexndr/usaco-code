#include <bits/stdc++.h>
using namespace std;

int main() {
  ifstream cin("balancing.in");
  ofstream cout("balancing.out");

  int n;
  cin >> n;

  std::vector<std::vector<int>> P(n + 1, std::vector<int>(n + 1, 0));
  std::vector<std::vector<int>> grid(n + 1, std::vector<int>(n + 1, 0));

  std::vector<std::pair<int, int>> cows(n);
  for (int i = 0; i < n; i++) {
    cin >> cows[i].first >> cows[i].second;
  }

  std::vector<int> xs;
  for (auto cow : cows) { xs.push_back(cow.first); }
  std::sort(xs.begin(), xs.end());
  xs.erase(std::unique(xs.begin(), xs.end()), xs.end());

  std::vector<int> ys;
  for (auto cow : cows) { ys.push_back(cow.second); }
  std::sort(ys.begin(), ys.end());
  ys.erase(std::unique(ys.begin(), ys.end()), ys.end());

  for (auto cow : cows) {
    int cpx = std::lower_bound(xs.begin(), xs.end(), cow.first) - xs.begin() + 1;
    int cpy = std::lower_bound(ys.begin(), ys.end(), cow.second) - ys.begin() + 1;
    grid[cpx][cpy]++;
  }

  for (int i = 1; i < n + 1; i++) {
    for (int j = 1; j < n + 1; j++) {
      P[i][j] = P[i - 1][j] + P[i][j - 1] + grid[i][j] - P[i - 1][j - 1];
    }
  }

  int M = n;
  int X = xs.size();
  int Y = ys.size();
  for (int i = 1; i < X; i++) {
    for (int j = 1; j < Y; j++) {
      int BL = P[i][j];
      int TL = P[i][Y] - BL;
      int BR = P[X][j] - BL;
      int TR = P[X][Y] - BL - TL - BR;
      int worst = std::max({BL, TL, BR, TR});
      M = std::min(M, worst);
    }
  }

  cout << M << "\n";
}
