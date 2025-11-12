#include <iostream>
using namespace std;

bool isPalindrome(char s[]) {
    int n = 0;
    while(s[n] != '\0') n++;
    for(int i = 0; i < n/2; i++) {
        char a = s[i], b = s[n-i-1];
        if(a >= 'A' && a <= 'Z') a += 32;
        if(b >= 'A' && b <= 'Z') b += 32;
        if(a != b) return false;
    }
    return true;
}

int main() {
    char s[100];
    cin >> s;
    if(isPalindrome(s)) cout << "true" << endl;
    else cout << "false" << endl;
    return 0;
}
