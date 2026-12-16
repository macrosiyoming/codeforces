#include <bits/stdc++.h>
using namespace std;

// ._.-._.-._.-._.- start ._.-._.-._.-._.- // .* :☆ﾟ

int main() {
    int s = 0 , n = 0;
    cin >> s >> n;
    vector<pair<int, int>> nums(n);

    for (int i = 0 ; i < n ; i++){
        cin >> nums[i].first >> nums[i].second;
    }

    sort(nums.begin(), nums.end());

    for (int i = 0 ; i < n ; i++){ // 1 100
        if (s > nums[i].first) {
            s += nums[i].second;
        } else {
            cout << "NO" << '\n';
            return 0;
        }
    }

    cout << "YES" << '\n';
    return 0;
}

// ._.-._.-._.-._.- end ._.-._.-._.-._.- // .* :☆ﾟ