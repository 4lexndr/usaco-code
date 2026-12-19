#include <bits/stdc++.h>
using namespace std;

// #define int long long

#define print(x) (cerr << #x << " = " << (x) << '\n')
// #define print(x) (cerr << "")

template<typename... T> 
void in (const T&... args) {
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
 
#define PNAME ""
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (fopen(PNAME ".in", "r")) {
        freopen(PNAME ".in", "r", stdin);
        freopen(PNAME ".out", "w", stdout);
    }

    return 0;
}

