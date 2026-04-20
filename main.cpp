#include <atcoder/all>
#include <bits/stdc++.h>
#define rep(i, n) for (int i = 0, i##_len = (n); i < i##_len; ++i)
#define reps(i, n) for (int i = 1, i##_len = (n); i <= i##_len; ++i)
#define rrep(i, n) for (int i = ((int)(n)-1); i >= 0; --i)
#define rreps(i, n) for (int i = ((int)(n)); i > 0; --i)
#define range_for(i, b, e) for (int i = (b), i##_len = (e); i <= i##_len; ++i)
#define ALL(x) (x).begin(), (x).end()
#define RALL(x) (x).rbegin(), (x).rend()
#define len(x) ((int)(x).size())

using namespace std;
using namespace atcoder;
using vi = vector<int>;
using vvi = vector<vi>;
using vs = vector<string>;
using i64 = int64_t;
using vi64 = vector<i64>;
using vvi64 = vector<vi64>;

int ctoi(const char c) {
    return ('0' <= c && c <= '9') ? (c - '0') : -1;
}
string YesNo(bool b) {
    return b ? "Yes" : "No";
}
string YESNO(bool b) {
    return b ? "YES" : "NO";
}
string yesno(bool b) {
    return b ? "yes" : "no";
}

template <class T, class U>
istream& operator>>(istream& is, pair<T, U>& p) {
    return is >> p.first >> p.second;
}

template <class T>
istream& operator>>(istream& is, vector<T>& a) {
    for (auto& x : a) is >> x;
    return is;
}
template <class... Ts>
istream& operator>>(istream& is, tuple<Ts...>& t) {
    apply([&](auto&... args) {
        ((is >> args), ...);
    },
          t);
    return is;
}

int main() {
    int N;
    cin >> N;
    for (int i = 0; i < N; i++) {
        // cin >>
    }
    for (int i = 0; i < N; i++) {
        // cout <<  << '\n';
    }
}
/*
    int N;
    cin >> N;

    vi a(N);
    cin >> a;

    vector<pair<int, int>> ab(N);
    cin >> ab;

    int H, W;
    cin >> H >> W;
    vvi grid(H, vi(W));
    cin >> grid;

    int H, W;
    cin >> H >> W;
    vs grid(H);
    cin >> grid;

    tuple<int,int,int> t;
    cin >> t;
    auto [u, v, w] = t;
*/