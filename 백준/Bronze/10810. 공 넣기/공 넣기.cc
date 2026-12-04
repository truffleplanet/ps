#include <iostream>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    int bucket[101] ={};

    for (int i{}; i < M; ++i) {
        int a, b, k;
        cin >> a >> b >> k;
        for (int j{a}; j <= b; ++j) {
            bucket[j] = k;
        }
    }
    for (int i{1}; i <= N; ++i) {
        cout << bucket[i] << ' ';
    }

    return 0;
}
