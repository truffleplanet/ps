#include <iostream>
using namespace std;

int main() 
{
    long int X;
    int N;
    cin >> X >> N;

    long int total{};
    for (int i{}; i < N; ++i) {
        int a, b;
        cin >> a >> b;
        total += a * b;
    }

    if (X != total) {
        cout << "No" << '\n';
    } else {
        cout << "Yes" << '\n';
    }

    return 0;
}
