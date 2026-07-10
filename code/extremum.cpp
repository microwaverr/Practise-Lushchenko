#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> input(n);
    vector<int> local_mins;
    vector<int> local_maxs;
    int global_min = 0;
    int global_max = 0;
    for (int i = 0; i < n; i++) {
        cin >> input[i];
    }

    for (int i = 0; i < n; i++) {
        if (n == 1) {
            local_mins.push_back(i+1);
            local_maxs.push_back(i+1);
            break;
        }
        if (i == 0) {
            if (input[i+1] > input[i]) {
                local_mins.push_back(i+1);
            }
            else if (input[i+1] < input[i]) {
                local_maxs.push_back(i+1);
            }
        }

        if (i == n - 1) {
            if (input[i] < input[i - 1]) {
                local_mins.push_back(i+1);
                if (input[global_min] > input[i]) {
                    global_min = i;
                }
            }
            else if (input[i] > input[i - 1]) {
                local_maxs.push_back(i+1);
                if (input[global_max] < input[i]) {
                    global_max = i;
                }
            }
        }

        if (i > 0 && i < n - 1) {
            if (input[i-1] > input[i] && input[i] < input[i+1]) {
                local_mins.push_back(i+1);
                if (input[global_min] > input[i]) {
                    global_min = i;
                }
            }
            if (input[i-1] < input[i] && input[i] > input[i+1]) {
                local_maxs.push_back(i+1);
                if (input[global_max] < input[i]) {
                    global_max = i;
                }
            }
        }
    }
    
    cout << local_mins.size() << ' ';
    for (int i = 0; i < local_mins.size(); i++) {
        cout << local_mins[i] << ' ';
    }
    cout << '\n';

    cout << local_maxs.size() << ' ';
    for (int i = 0; i < local_maxs.size(); i++) {
        cout << local_maxs[i] << ' ';
    }
    cout << '\n';

    cout << global_min + 1 << ' ' << global_max + 1;
    
    return 0;
}