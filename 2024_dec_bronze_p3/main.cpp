#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

#define int long long
#define all(x) begin(x), end(x)
#define what(x) out((#x), "is", (x))

// DID YOU KNOW (in Normal mode):
// (num)a(sequence)<Escape>
// like 10a-<Escape>
// will type "----------" ?
//
// :):):):):):):):):):):):):):):)
//
// use case? idk. except for long comment headers. -----------------------------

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

// 26^3 possible 3-strings; each has its own index (base 26)
constexpr int MAX = 26 * 26 * 26;
int three_strings[MAX];

// convert a 3-string into an integer from 0 to MAX - 1
int get_index(const char& x, const char& y, const char& z) {
  int ind = 0;
  ind += 26 * 26 * (x - 'a');
  ind += 26 * (y - 'a');
  ind += (z - 'a');
  return ind;
}
// reverse the above process to recover the original 3-string
string get_string(const int& index) {
  char first; char second; char third;
  first = (index / (26 * 26)) + 'a';
  second = ((index / 26) % 26) + 'a';
  third = (index % 26) + 'a';
  return string{first, second, third};
}

signed main() {
  int N; int F; // F = threshold
  string s;
  in(N, F, s);

  // three_strings tells us HOW MANY times a 3-string occurs;
  // positions tells us WHERE it occurs (starting indices in s)
  vector<int> positions[MAX];

  // max 19,998 operations
  for(int i = 0; i < N - 2; i++) {
    int index = get_index(s[i], s[i + 1], s[i + 2]);
    three_strings[index]++;
    positions[index].push_back(i);
  }

  int count = 0;
  vector<string> solutions;
  // iterate through all 3-strings
  for (int index = 0; index < MAX; index++) {
    // simple check of whether the current 3-string
    // is even a moo to begin with
    string current = get_string(index);
    if (current[1] != current[2]) { continue; }
    if (current[0] == current[1]) { continue; }

    // can we change s[k] without destroying an existing occurrence of current?
    // ex: aabb -> abbb creates an abb but destroys the original abb (net gain = 0)
    // only the 3-strings starting at k-2, k-1, and k contain s[k]
    // max/min keep the starting indices within [0, N-3]
    // [&] lets us use s, N, and current without passing them as parameters
    auto safe = [&](int k) {
      for (int i = max(0LL, k - 2); i <= min(N - 3, k); i++) {
        if (s.substr(i, 3) == current) {
          return false;
        }
      }
      return true;
    };

    int freq = three_strings[index];
    // two occurrences of the same valid moo cannot overlap, so
    // changing one letter can create at most one additional occurrence of current
    if (freq < F - 1) { continue; }
    if (freq == F - 1) {
      // we need exactly one more occurrence. one safe modification is enough!
      bool possible = false;
      // say current string is 'sak'. we need to check all 26 * 3 - 3 = 75 cases
      // where one letter is different. but how? 
      // (subtract 3 for the three cases where all 3 letters are unchanged)
      // new_index represents a 3-string in s that we could change INTO current.
      // ex: if current = abb, new_index could represent aab (change the middle a).
      // we never actually change s, since each possible correction is independent.
      
      // first letter is different
      for (int i = 0; i < 26; i++) {
        if (possible) break; // already found a way to create current
        int new_index = get_index(i + 'a', current[1], current[2]);
        if (new_index == index) continue; // no letter changed, so no new moo
        if (three_strings[new_index] > 0) {
          for (int pos : positions[new_index]) {
            // try each occurrence separately; an unsafe pos does NOT rule out the others
            if (safe(pos)) { // first letter of this occurrence is at pos
              count += 1;
              solutions.push_back(get_string(index));
              possible = true;
              break; // break to avoid counting multiple if 2+ positions are safe
            }
          }
        }
      }
      // second letter is different
      for (int i = 0; i < 26; i++) {
        if (possible) break; // already found a way to create current
        int new_index = get_index(current[0], i + 'a', current[2]);
        if (new_index == index) continue; // no letter changed, so no new moo
        if (three_strings[new_index] > 0) {
          for (int pos : positions[new_index]) {
            if (safe(pos + 1)) { // middle letter is at pos + 1
              count += 1;
              solutions.push_back(get_string(index));
              possible = true;
              break; // break to avoid counting multiple if 2+ positions are safe
            }
          }
        }
      }
      // third letter is different
      for (int i = 0; i < 26; i++) {
        if (possible) break; // already found a way to create current
        int new_index = get_index(current[0], current[1], i + 'a');
        if (new_index == index) continue; // no letter changed, so no new moo
        if (three_strings[new_index] > 0) {
          for (int pos : positions[new_index]) {
            if (safe(pos + 2)) { // last letter is at pos + 2
              count += 1;
              solutions.push_back(get_string(index));
              possible = true;
              break; // break to avoid counting multiple if 2+ positions are safe
            }
          }
        }
      }
    } else if (freq >= F) { // already meets the threshold; no correction needed
      count += 1;
      solutions.push_back(get_string(index));
    }
  }
  sort(all(solutions));

  outln(count);
  for (auto str : solutions) {
    outln(str);
  }

  return 0;
}
