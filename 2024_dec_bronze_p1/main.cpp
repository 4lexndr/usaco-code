#include <bits/stdc++.h>
using namespace std;

#define int long long

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

#define all(x) begin(x), end(x)
#define trav(a, x) for (auto &(a) : (x))
#define what(x) out((#x), "is", (x))

void in() {}
void outln() {} // last function call already printed "\n"
void out() {    // print several values, then newline
  cout << "\n";
}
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

int get_lower_bound(int power) {
  int val = 0;
  for (int i = 0; i < power; i++) {
    val += 4 * (pow(10, i));
  }
  val++;
  return val;
}
int get_upper_bound(int power) {
  return (5 * (pow(10, power - 1))) - 1;
}
int bound(int num) {
  int power = 0;
  int p = 1;
  while (p < num) {
    p *= 10;
    power++;
  }
  return power;
}
// only checks within 10^i and 10^(i+1)
int intermediate(int power) {
  int val = 0;
  for (int i = 0; i < power - 1; i++) {
    val += 5 * pow(10, i);
  }
  return val;
}
int final(int power) {
  int ans = 0;
  for (int i = 0; i < power + 1; i++) {
    ans += intermediate(i);
  }
  return ans;
}

signed main() {
  int N;
  in(N);
  
  vi given_values(N);
  vi answers(N);
  for (int i = 0; i < N; i++) {
    in(given_values[i]);
  }

  for (int i = 0; i < N; i++) {
    int current = given_values[i];
    int power = bound(current); 
    if (current > get_upper_bound(power)) { // higher than upper? 
        answers[i] = final(power);
    } else if (current >= get_lower_bound(power)) { // higher than lower? 
        answers[i] = final(power);
        answers[i] -= (get_upper_bound(power) - current);
    } else { // higher than neither? 
        answers[i] = final(power - 1);
    }
  }

  trav(ans, answers) { 
    outln(ans);
  }
  return 0;
}
