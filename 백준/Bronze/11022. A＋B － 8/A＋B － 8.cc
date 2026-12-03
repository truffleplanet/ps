#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    string s;
    s.reserve(N * 20);

    for (int i{1}; i <= N; ++i) {
        int a, b;
        cin >> a >> b;
        s.append("Case #")
        .append(to_string(i))
        .append(": ")
        .append(to_string(a))
        .append(" + ")
        .append(to_string(b))
        .append(" = ")
        .append(to_string(a + b))
        .push_back('\n');
    }
    cout << s << '\n';
    return 0;
}
