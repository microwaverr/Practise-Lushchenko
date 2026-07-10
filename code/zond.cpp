#include <bits/stdc++.h>
using namespace std;

using LL = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    LL lcm = 1;
    for (int i = 0; i < N; ++i) {
        LL t;
        cin >> t;
        lcm = lcm / gcd(lcm, t) * t;
    }

    cout << lcm << '\n';

    return 0;
}