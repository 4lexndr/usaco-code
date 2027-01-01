//#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// #define int long long

#define print(x) (cerr << #x << " = " << (x) << '\n')
// #define print(x) (cerr << "")

template <typename... T> void in(T &...args) { (cin >> ... >> args); }

template <bool end_newline = true, typename... T> void out(const T &...args) {
  ((cout << args << ' '), ...);
  if constexpr (end_newline) {
    cout << "\n";
  }
}

template <typename... T> void outln(T &...args) {
  ((cout << args << '\n'), ...);
}

signed main() {
  int t;
  in(t);

  std::vector<int> solutions;
  std::vector<std::string> candy_rows(t);

  for (int _ = 0; _ < t; _++) {
    int n;
    in(n, candy_rows[_]);
  }

  for (const std::string& row : candy_rows) {
    int blue = std::count(row.begin(), row.end(), 'B');
    for (size_t i = 0; i < row.length() - 1; i++) {
      if (row[i] == 'R' && row[i + 1] == 'R') {
        blue++;
        i++; // skip to avoid counting consecutive pairs
      }
    }
    solutions.push_back(blue);
  }
  for (const auto& sol : solutions) {
    outln(sol);
  }

  return 0;
}
