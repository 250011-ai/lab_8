#include <iostream>
using namespace std;

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = consonantCount = 0;
    for(int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if(c >= 'A' && c <= 'Z') c += 32;
        if(c >= 'a' && c <= 'z') {
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u') vowelCount++;
            else consonantCount++;
        }
    }
}

int main() {
    char s[100];
    cin >> s;
    int vowels, consonants;
    countChar(s, vowels, consonants);
    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;
    return 0;
}

