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
    out(min_want, run_length, is_starting_run, in_run);
    // still in a run or beginning run
    if (infected[i] == '1') {
      in_run = true;
      run_length++; 
      if (i == 0) {
        is_starting_run = true;
        continue;
      } 
      if (i == N - 1) {
        int want = std::min(run_length - 1, run_length <= 2 ? 0 : (run_length - 1) / 2);
        min_want = std::min(want, min_want);
        continue;
      }
    }
    // just ended a run? 
    if (infected[i] == '0' && in_run) {
      in_run = false;
      if (is_starting_run) {
        int want = std::min(run_length - 1, run_length <= 2 ? 0 : (run_length - 1) / 2);
        min_want = std::min(want, min_want);
        run_length = 0;
        is_starting_run = false;
        continue;
      } else {
        int want = run_length == 2 ? 2 : std::ceil(run_length / 2);
        min_want = std::min(want, min_want);
        run_length = 0;
        continue;
      }
    }
    else { in_run = false; }
  }

  out_(min_want);

  // for each block
  int block_length = 0;
  in_run = false;
  for (int i = 0; i < N; i++) {
    if (infected[i] == '0' || i == N - 1) {
      if (!in_run) {
        continue;
      }
      // just finished a run / at end of string? 
      // rem = internal_consecutive_block
      if (infected[i] == '1') { block_length++; }
      int rem = block_length - 2 * min_want;
      if (rem - 2 < 2 * min_want) {
        //out_(block_length);
        total += block_length % 2 == 0 ? 2 : 1;
      } else {
        int to_fill = rem - 2 - 2 * min_want;
        int internal_block = min_want * 2 + 1;
        total += std::ceil(to_fill / internal_block);
      }
      block_length = 0;
      continue;
    } 
    // currently in a run -> add 1 to block_length
    block_length++;
    in_run = true;
  }

  cout << total;

  return 0;
}
