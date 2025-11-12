#include <iostream>
#include<iomanip>
using namespace std;

int main() {
    string s, rev;
    char temp;
    cin >> s;
    for (int i=s.length()-1; i>=0; i--) {
        temp = s[i];
        rev = rev + temp;
    }
    cout << rev << endl;

    return 0;
}