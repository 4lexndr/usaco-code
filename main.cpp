#include <iostream>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

#define all(x) begin(x), end(x)
#define trav(a, x) for (auto &(a) : (x))
#define what(x) out((#x), "is", (x))

void in() {}
void outln() {} 
void out() {   
  cout << "\n";
}
void out_() { 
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
template <typename T> void out_(T var1) { cout << var1 << " "; }

int main() { 
  
  return 0;
}
