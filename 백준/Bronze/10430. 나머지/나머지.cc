#include <iostream>
using namespace std;

int main() 
{
    int a, b, c;
    cin >> a >> b >> c;
    
    int res1 = (a + b) % c;
    int res2 = (a * b) % c;
    cout << res1 << '\n' << res1 << '\n';
    cout << res2 << '\n' << res2 << '\n';
    return 0;
}
