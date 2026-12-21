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
 
signed main(){

    return 0;
}

