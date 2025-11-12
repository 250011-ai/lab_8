#include <iostream>
using namespace std;

int authenticChars(char s[]) {
    bool used[26] = {0};
    int cnt = 0;
    for(int i = 0; s[i] != '\0'; i++) {
        int index = s[i] - 'A';
        if(!used[index]) {
            used[index] = true;
            cnt++;
        }
    }
    return cnt;
}

int main() {
    char s[100];
    cin >> s;
    cout << authenticChars(s) << endl;
    return 0;
}
