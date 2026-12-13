#include <bits/stdc++.h>
using namespace std;

// Type aliases for convenience
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

// 1) inp() — For taking single integer/long long inputs
template <typename T = ll>
T inp() {
    T x;
    cin >> x;
    return x;
}

// 2) inlt() — For taking a list/vector of n integers
template <typename T = ll>
vector<T> inlt(int n) {
    vector<T> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    return a;
}

// 3) insr() — For taking a string (Strings are mutable in C++!)
string insr() {
    string s;
    cin >> s;
    return s;
}

// 4) invr() — For taking multiple space-separated variables at once
template <typename... Args>
void invr(Args&... args) {
    (cin >> ... >> args);
}

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

void c() {
    string n = "";
    
    // Example usage of helpers:
    // ll x = inp();
    // vll arr = inlt(x);
    // string s = insr();
    // ll a, b; invr(a, b);

    // Output equivalents:
    // cout << n << '\n';
    // for (size_t i = 0; i < list.size(); ++i) cout << list[i] << (i + 1 == list.size() ? "" : " ");
    // cout << '\n';
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    // Fast I/O (Equivalent to sys.stdin.readline)
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    auto start = chrono::high_resolution_clock::now();
    
    c();
    
    auto end = chrono::high_resolution_clock::now();

    // Check if input.txt exists (Requires C++17)
    if (filesystem::exists("input.txt")) {
        chrono::duration<double> diff = end - start;
        cerr << diff.count() << " s\n"; // Printed to cerr so it doesn't pollute stdout
    }

    return 0;
}