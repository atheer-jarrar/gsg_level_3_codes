#include <iostream>
#include <vector>
#include <string>
using namespace std;

int n, cnt = 0;
vector<string> acts = { "Football", "Running", "Swimming" };
vector<string> cur;


void recu(int pos, int last) {
    if (pos == n) {
        for (int i = 0; i < n; ++i) {
            if (i) cout << ' ';
            cout << cur[i];
        }
        cout << '\n';
        ++cnt;
        return;
    }

    for (int i = 0; i < 3; ++i) {
        if (pos == 0 || i != last) {
            cur[pos] = acts[i];
            recu(pos + 1, i);
        }
    }
}

int main() {
    cin >> n;
    cur.resize(n);
    recu(0, -1);
    cout << "COUNT: " << cnt << '\n';
    return 0;
}
cc
