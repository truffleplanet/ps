#include <iostream>
using namespace std;

int main() 
{
    int ans[2][2] = {{3, 2}, {4, 1}};
    
    int x, y;
    cin >> x >> y;

    x = (x > 0) ? 1 : 0;
    y = (y > 0) ? 1 : 0;
    cout << ans[x][y];

    return 0;
}
