#include <iostream>
using namespace std;

int value(char c) {
    if(c=='I') return 1;
    if(c=='V') return 5;
    if(c=='X') return 10;
    if(c=='L') return 50;
    if(c=='C') return 100;
    if(c=='D') return 500;
    if(c=='M') return 1000;
    return 0;
}

int romanToInt(char s[]) {
    int ans = 0;
    for(int i = 0; s[i] != '\0'; i++) {
        if(s[i+1] != '\0' && value(s[i]) < value(s[i+1])) ans -= value(s[i]);
        else ans += value(s[i]);
    }
    return ans;
}

int main() {
    char s[100];
    cin >> s;
    cout << romanToInt(s) << endl;
    return 0;
}
