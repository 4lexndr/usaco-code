// #include <bits/stdc++.h>
#include <iostream>
#include <limits>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

//constexpr int MIN_INT = std::numeric_limits<int>::min();
//constexpr int MAX_INT = std::numeric_limits<int>::max();
constexpr long long MIN_LONG = std::numeric_limits<long long>::min();
constexpr long long MAX_LONG = std::numeric_limits<long long>::max();

#define int long long

#define print(x) (cerr << #x << " is " << (x) << '\n')
#define newline (cout << "\n")
// #define print(x) (cerr << "")

template <typename... T> void in(T &...args) { (cin >> ... >> args); }
template <typename T, typename... Args>
void out(const T& first, const Args&... rest) { cout << first; ((cout << ' ' << rest), ...); }
template <typename... T> void outln(const T &...args) { ((cout << args << '\n'), ...); }

auto cmp = [](int a, int b) {
    return a < b;
};

signed main() {
  int t; in(t);
  for (int _ = 0; _ < t; _++) {
    int n;
    in(n);
      
    std::vector<int> heights(n);
    std::vector<int> growth_rates(n);
    std::vector<int> fj_preferences(n);

    int best = MIN_LONG;

    // intake initial heights of plants
    for (int i = 0; i < n; i++) {
      in(heights[i]);
    }
    // intake growth rates of plants
    for (int i = 0; i < n; i++) {
      in(growth_rates[i]);
    }
    // intake FJ's preferences
    for (int i = 0; i < n; i++) {
      in(fj_preferences[i]);
    }

    // descending order
    std::vector<std::pair<int, int>> sorted_positions(n);
    for (int i = 0; i < n; i++) {
      sorted_positions[fj_preferences[i]] = {heights[i], growth_rates[i]};
    }

    // ax + b > cx + d
    // (a - c)x > d - b
    // if (a - c) > 0: 
    // x > (d - b) / (a - c)
    // else if (a - c) < 0: 
    // x < (d - b) / (a - c) 
    // else:
    // b > d
    std::pair<int, int> bounds = {0, MAX_LONG};
    for (int i = 0; i < n - 1; i++) {
      int b = sorted_positions[i].first;
      int a = sorted_positions[i].second;
      int d = sorted_positions[i + 1].first;
      int c = sorted_positions[i + 1].second;

      if (a - c > 0) {
        // x > (d - b) / (a - c)
        int attempt = (int) std::floor(
          ((double) (d - b) / (a - c)) + 1
        );
        bounds.first = std::max(bounds.first, attempt);
      } else if (a - c < 0) {
        // x < (d - b) / (a - c)
        int attempt = (int) std::ceil(
          ((double) (d - b) / (a - c)) - 1
        );
        bounds.second = std::min(bounds.second, attempt);
      } else {
        if (b <= d) {
          bounds.second = -1;
          break;
        }
      }
      if (bounds.first > bounds.second) {
        bounds.second = -1;
        break;
      }
    }
  
    out(bounds.first > bounds.second ? -1 : bounds.first);
    newline;
  }
  return 0;
}
