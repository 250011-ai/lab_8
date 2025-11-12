#include <iostream>
using namespace std;

int count(char s[], char a) {
    int cnt = 0;
    for(int i = 0; s[i] != '\0'; i++)
        if(s[i] == a) cnt++;
    return cnt;
}

int main() {
    char s[100], a;
    cin.getline(s, 100);
    cin >> a;
    cout << count(s, a) << endl;
    return 0;
}
