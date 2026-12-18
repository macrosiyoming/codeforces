#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int n = 0;
    string t, a, b;
    map<string, int> c;
    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> t;
        if (c.find(t) == c.end() && c.size() == 0){
            c[t] == 1;
            a = t;
        } else if (c.find(t) == c.end() && c.size() == 1){
            c[t] == 1;
            b = t;
        } else {
            c[t]++;
        }
    }

    if ((c[a] > c[b] && b != "") || b == ""){
        cout << a << '\n';
    } else {
        cout << b << '\n';
    }

    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ