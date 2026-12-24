//#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <cmath>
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
  int t; in(t);
  for (int _ = 0; _ < t; _++) {
    // input
    int n; in (n);
    std::vector<int> times(n);
    for (int i = 0; i < n; i++) { in(times[i]); }

    // person number j
    std::vector<std::vector<int>> possibilities(n, std::vector<int>(n));
    // j is person
    for (int j = 1; j <= n; j++) {
      // k is the column
      for (int k = 0; k < n; k++){
        possibilities[j][k] = times[j] + std::abs(j - k)
      }

    }


  }

  return 0;
}
