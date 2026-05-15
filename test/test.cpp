#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

int N;
vector<int> col;
long long cnt = 0;
string best = "";

bool promising(int i) {
    for (int k = 1; k < i; k++) {
        if (col[i] == col[k] || abs(col[i] - col[k]) == i - k) {
            return false;
        }
    }
    return true;
}

void queens(int i) {
    if (!promising(i)) return;

    if (i == N) {
        cnt++;

        string s = "";
        for (int r = 1; r <= N; r++) {
            s += to_string(col[r]);
        }

        if (s > best) best = s;
        return;
    }

    for (int j = 1; j <= N; j++) {
        col[i + 1] = j;
        queens(i + 1);
    }
}

int main() {
    cin >> N;

    col.resize(N + 1);
    queens(0);

    cout << cnt << '\n';
    cout << best << '\n';

    return 0;
}