#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int num_long = (N - 1) / 4;

    string s;
    s.reserve(2000);
    for (int i = 0; i < num_long; ++i) {
        s += "long ";
    }
    s += "long int";
    cout << s << '\n';
    return 0;
}
