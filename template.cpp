#include <bits/stdc++.h>
using namespace std;
 
typedef long long ll;
typedef pair<int,int> pii;
typedef vector<int> vi;

#define all(x) begin(x),end(x)
#define trav(a,x) for(auto&(a):(x))
#define FOR(i,a,b) for(__typeof(b)i=(a)-((a)>(b));i!=(b)-((a)>(b));i+=((a)>(b))?-1:1) //go from i=lb to i=ub-1
#define F0R(i,b) FOR(i,0,b)
#define what(x) out((#x),"is",(x))
 
void in() {} 
void outln(){} // last function call already printed "\n"
void out() { // print several values, then newline
    cout << "\n";
} 
void out_() { // typically inteded within loop; print value, no newline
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
 
#define PNAME ""
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (fopen(PNAME ".in", "r")) {
        freopen(PNAME ".in", "r", stdin);
        freopen(PNAME ".out", "w", stdout);
    }

    return 0;
}

