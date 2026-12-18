#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int n = 0, t = 0, c = 0, temp = 1;
    cin >> n >> t;
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i += temp)
    {
        temp = arr[i];
        if (i == t-1) {
            cout << "YES" << '\n';
            return 0;
        } else if (i > t-1){
            cout << "NO" << '\n';
            return 0;
        }
        // cout << i << t << temp << '\n';
    }

    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ