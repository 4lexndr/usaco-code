#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

#define all(x) begin(x), end(x)
#define rall(x) (x).rbegin(), (x).rend()
#define what(x) out((#x), "is", (x))

void in() {}
void outln() {}
void out() { cout << "\n"; }
void out_() { cout << "\n"; }
template <typename T, typename... Types> void in(T &var1, Types &...var2) {
  cin >> var1;
  in(var2...);
}
template <typename T, typename... Types> void out(T var1, Types... var2) {
  cout << var1 << " ";
  out(var2...);
}
template <typename T, typename... Types> void outln(T var1, Types... var2) {
  cout << var1 << "\n";
  outln(var2...);
}
template <typename T> void out_(T var1) { cout << var1 << " "; }

int main() {
  int N;
  string infected;
  in(N, infected);

  int total = 0;

  // find min want
  int min_want = 300001; 
  bool in_run = false;
  bool is_starting_run = false;
  int run_length = 0;
  for (int i = 0; i < N; i++) {
    // still in a run or beginning run
    if (infected[i] == '1') {
      in_run = true;
      run_length++; 
      if (i == 0) {
        is_starting_run = true;
      } 
      else if (i == N - 1) {
        int want = std::min(run_length - 1, run_length <= 2 ? 0 : (run_length - 1) / 2);
        min_want = std::min(want, min_want);
      }
    }
    // just ended a run? 
    else if (infected[i] == '0' && in_run) {
      in_run = false;
      if (is_starting_run) {
        int want = std::min(run_length - 1, run_length <= 2 ? 0 : (run_length - 1) / 2);
        min_want = std::min(want, min_want);
        run_length = 0;
        is_starting_run = false;
      } else {
        int want = run_length % 2 == 0 ? (run_length - 2) / 2 : (run_length - 1) / 2;
        min_want = std::min(want, min_want);
        run_length = 0;
      }
    }
    else { in_run = false; }
    what(run_length);
  }

  what(min_want);

  if (min_want == 0) {
    for (int i = 0; i < N; i++) {
      if (infected[i] == '1') {
        total++;
      }
    }
    cout << total;
    return 0;
  }

  // for each block
  int block_length = 0;
  in_run = false;
  bool at_end = false;
  for (int i = 0; i < N; i++) {
    // still in a run or beginning a run
    if (infected[i] == '1') {
      block_length++;
      in_run = true;
      at_end = i == N - 1;
    }
    // just ended a run? 
    if ((infected[i] == '0' && in_run) || at_end) {
      what(block_length); // 5
      in_run = false;
      int original = block_length - (2 * min_want); // 3
      if (original - 2 <= 0) {
        what(total);
        total += block_length - (2 * min_want);
        what(total);
      }
      else if (original - 2 < (2 * min_want)) { // 3 - 2 < 2 (true)
        what(total);
        total += block_length - (2 * min_want) - (original - 2);
        what(total);
      } 
      else {
        int to_fill = original - 2 - (2 * min_want);
        const int internal_block = (2 * min_want) + 1;
        total += (to_fill + internal_block - 1) / internal_block;
        total += 2;
      }
      block_length = 0;
    }
  }

  cout << total;

  return 0;
}
