#include <iostream>
using namespace std;

// #define int long long

#define print(x) (cerr << #x << " = " << (x) << '\n')
// #define print(x) (cerr << "")

template<typename... T>
void in(T&... args) {
  (cin >> ... >> args);
}

template<bool end_newline = true, typename... T>
void out(const T&... args) {
  ((cout << args << ' '), ...);
  if constexpr (end_newline) {
    cout << "\n";
  }
}

template<typename... T>
void outln(T&... args) {
  ((cout << args << '\n'), ...);
}

signed main(){
  int t; 
  in(t);
  for (int i = 0; i < t; i++) {
    int a; int d; int l; int r; int k;
    in(a, d, l, r, k);

    // 1 10 3 5 3
    int last_ring;
    int next_ring = a;
    int passed = 0;
    while(true) {
      // if outside quiet time
      if (next_ring > r || next_ring < l) {
        last_ring = next_ring;
        next_ring += d;
        passed++;
      } else {
        last_ring = r + 1;
        next_ring = (r + 1) + d;
        passed++;
      }
      if (passed == k) {
        out(last_ring);
        break;
      }
    }
  }
  return 0;
}

// 8, 15, (endpoint A) 22 -> 3 * 7 | 29, 36, 43, 50, 57, 64, 71, 78, 85 -> 12 * 7 (endpoint B) ------------------------------ endpoint B
//
