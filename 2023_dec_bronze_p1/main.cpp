#include <iostream>
#include <vector>
using namespace std;

typedef pair<int, int> pii;
typedef vector<int> vi;

#define all(x) begin(x), end(x)
#define rall(x) (x).rbegin(), (x).rend()
#define what(x) out((#x), "is", (x))
#define int long long

void in() {} 
void outln() {}
void out() { 
    cout << "\n";
} 
void out_() {
    cout << "\n";
}
template<typename T, typename...Types> 
void in(T& var1, Types&...var2) {
    cin >> var1;
    in(var2...);
}
template<typename T, typename...Types> 
void out(T var1, Types...var2) {
    cout << var1 << " ";
    out(var2...);
}
template<typename T, typename...Types> 
void outln(T var1, Types...var2) {
    cout << var1 << "\n";
    outln(var2...);
}
template<typename T> 
void out_(T var1) {
    cout << var1 << " ";
}

signed main() { 
  int N; int M; // N = # of cows, M = # of candy cane rounds
  in(N, M);

  std::vector<int> cow_heights(N, -1);
  std::vector<int> cc_heights(M, -1);

  for (int i = 0; i < N; i++) {
    int _; in(_);
    cow_heights[i] = _;
  }

  for (int i = 0; i < M; i++) {
    int _; in(_);
    cc_heights[i] = _;
  }

  // simulate each round
  for (int i = 0; i < M; i++) { // go through all cc
    const int initial_height = cc_heights[i];
    int current_height = 0; // ie current height eaten
    for (int j = 0; j < N; j++) { // go through all cows
      int& cow_height = cow_heights[j];
      if (cow_height > current_height) {
        int amt_eaten = cow_height > initial_height ? initial_height - current_height : cow_height - current_height;
        cow_height += amt_eaten;
        current_height += amt_eaten;
        // early stop
        if (current_height == initial_height) {
          break;
        }
      }
    }
  }

  for (int h : cow_heights) {
    if (h == -1) {
      break;
    }
    outln(h);
  }

  return 0;
}
