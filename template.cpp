// #include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <limits>

using namespace std;

// #define int long long

constexpr int MIN_INT = std::numeric_limits<int>::min();
constexpr int MAX_INT = std::numeric_limits<int>::max();
constexpr long long MIN_LONG = std::numeric_limits<long long>::min();
constexpr long long MAX_LONG = std::numeric_limits<long long>::max();

#define print(x) (cerr << #x << " is " << (x) << '\n')
#define newline (cout << "\n")
// #define print(x) (cerr << "")

template <typename... T> void in(T &...args) { (cin >> ... >> args); }
template <typename... T> void outln(T &...args) { ((cout << args << '\n'), ...); }
template <typename T, typename... Args>
void out(const T& first, const Args&... rest) {
    cout << first;
    ((cout << ' ' << rest), ...);
}

// comparator
// use "std::sort(v.begin(), v.end(), cmp);"
// where v is a vector
bool cmp(int a, int b) {
    return a > b;
}

signed main() {
  int t; in(t);
  for (int _; _ < t; _++) {
    int n;
    in(n);


  }
  return 0;
}
