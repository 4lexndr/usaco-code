#include <iostream>
using namespace std;

#define int long long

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

  for (int _ = 0; _ < t; _++) {
    int n, m, l1, r1, l2, r2;
    in(n, m, l1, r1, l2, r2);
  }



  return 0;
}
