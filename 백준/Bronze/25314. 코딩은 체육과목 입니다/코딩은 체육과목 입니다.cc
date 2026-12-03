#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int num_long = (N / 4) - 1 + ((N % 4) ? 1 : 0);

    string s;
    s.reserve(2000);
    for (int i = 0; i < num_long; ++i) {
        s.append("long ");
    }
    cout << s << "long int" << '\n';
    return 0;
}
