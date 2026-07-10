#include <bits/stdc++.h>
using namespace std;    
using LL = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    priority_queue<LL> left;
    priority_queue<LL, vector<LL>, greater<LL>> right;

    for (int i = 0; i < n; ++i) {
        LL x;
        cin >> x;

        if (left.empty() || x <= left.top())
            left.push(x);
        else
            right.push(x);

        if (left.size() > right.size() + 1) {
            right.push(left.top());
            left.pop();
        }
        if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }

        cout << left.top() << '\n';
    }

    return 0;
}