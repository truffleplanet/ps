#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    bool map[31] = {false};
    for (int i = 0; i < 28; ++i) {
        int n;
        cin >> n;
        map[n] = true;
    }

    for (int i = 1; i <= 30; ++i) {
        if (map[i] == false) {
            cout << i << '\n';
        }
    }
}
