#include <iostream>
using namespace std;

int main() {
    int x = 0, n;
    cin >> n;
    char op[4];
    for(int i = 0; i < n; i++) {
        cin >> op;
        if(op[0] == '+' || op[1] == '+') x++;
        if(op[0] == '-' || op[1] == '-') x--;
    }
    cout << x << endl;
    return 0;
}
