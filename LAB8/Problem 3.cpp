#include <iostream>
using namespace std;

bool isAnagram(char s[], char t[]) {
    int countS[256] = {0}, countT[256] = {0};
    for(int i = 0; s[i] != '\0'; i++) countS[(int)s[i]]++;
    for(int i = 0; t[i] != '\0'; i++) countT[(int)t[i]]++;
    for(int i = 0; i < 256; i++)
        if(countS[i] != countT[i]) return false;
    return true;
}

int main() {
    char s[100], t[100];
    cin >> s >> t;
    if(isAnagram(s, t)) cout << "true" << endl;
    else cout << "false" << endl;
    return 0;
}
