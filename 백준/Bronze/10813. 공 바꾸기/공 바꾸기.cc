#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    int bucket[101] {};
    for (int i{1}; i <= N; ++i) {
        bucket[i] = i;
    }

    for (int i{}; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        if (a != b) {
            bucket[a] ^= bucket[b];
            bucket[b] ^= bucket[a];
            bucket[a] ^= bucket[b];
        }
    }

    for (int i{1}; i <= N; ++i) {
        cout << bucket[i] << ' ';
    }
}
