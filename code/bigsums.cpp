#include <bits/stdc++.h>
using namespace std;

using LL = long long;
const LL BOUND = 1000000007LL;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    LL sum = 0;
    for (int i = 0; i < N; ++i) {
        LL x;
        cin >> x;
        sum = (sum + x) % BOUND;
        if (sum < 0) 
            sum += BOUND;
    }

    LL pow2 = 1;
    for (int i = 0; i < N - 1; ++i) {
        pow2 = (pow2 * 2) % BOUND;
    }

    LL ans = (sum * pow2) % BOUND;
    cout << ans << '\n';

    return 0;
}