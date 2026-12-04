#include <bits/stdc++.h>
using namespace std;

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
void out_() { // typically inteded within loop; print value, no newline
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
  int N;
  int Q;
  in(N, Q);

  // imagine only looking at one face at a time. 
  // there are 3 (6 divided by 2 because two opposite faces are the same)
  // different cases: xy-plane, yz-plane, and xz-plane.  
  //
  // these will track how many blocks were removed along that certain "line" through the cube. 
  // for example, xy[0][0] will track the number of cheese unit cubes removed along the z-axis. 
  // xy[1][0] will do the same, except the line is shifted one in the positive x direction.
  //
  // you can think of it as a line-of-sight that is parallel to one of the x/y/z-axis.
  int xy[N][N] = {};
  int yz[N][N] = {};
  int xz[N][N] = {};

  int count = 0;
  for (int i = 0; i < Q; i++) {
    int x; int y; int z;
    in(x, y, z);

    // a removed block's x, y, z coordinates can simply be stored like this:
    xy[x][y]++; // doesn't care about the z coordinate, only the count
    yz[y][z]++; // doesn't care about the x coordinate, only the count
    xz[x][z]++; // doesn't care about the y coordinate, only the count

    // if any line-of-sight is completely empty, add one to count. 
    //
    // importantly, this event can only happen once. 
    // you can't remove cheese from an empty line-of-sight.
    if(xy[x][y] == N) {
      count++;
    } 
    if (yz[y][z] == N) {
      count++;
    }
    if (xz[x][z] == N) {
      count++;
    }
    outln(count);
  }
  return 0;
}
