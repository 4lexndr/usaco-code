#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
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

bool cmp(const string &a, const string &b) {
  return count(a.begin(), a.end(), '#') > count(b.begin(), b.end(), '#');
}

signed main() {
  int t;
  in(t);
  for (int i = 0; i < t; i++) {
    int n; int m;
    in(n, m);

    std::vector<std::string> layers(n);
    for (int j = 0; j < n; j++) {
      in(layers[j]);
    }
    sort(layers.begin(), layers.end(), cmp);
    std::vector<bool> foo(m, false);
    // if a group of layers (with equal number of "#") do not work in 
    // arbitrary order P, they will not work for any other
    // permutation, and you can skip entirely. 
    for (int k = 0; k < n; k++) {
      for (int l = 0; l < m; l++) {
        if (layers[k][l] == '#') {
          if (k > 0 && !foo[l]) {
            out("nO");
            goto nextcase;
          }
          foo[l] = true;
        } else {
          foo[l] = false;
        }
      }
    }
  out("yEs");
  nextcase:;
  }
  return 0;
}

// . . . #
// # . . #
// # . . #
// # # # #

