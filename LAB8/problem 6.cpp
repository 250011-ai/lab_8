#include <iostream>
using namespace std;

void count(const char chars[], int counts[]) {
    for(int i = 0; i < 26; i++) counts[i] = 0;
    for(int i = 0; chars[i] != '\0'; i++) {
        char c = chars[i];
        if(c >= 'A' && c <= 'Z') c += 32;
        if(c >= 'a' && c <= 'z') counts[c-'a']++;
    }
}

int main() {
    char s[200];
    cin.getline(s, 200);
    int counts[26];
    count(s, counts);
    for(int i = 0; i < 26; i++)
        if(counts[i] != 0)
            cout << char('a'+i) << ":" << counts[i] << endl;
    return 0;
}

