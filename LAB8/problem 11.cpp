#include <iostream>
using namespace std;

char toLower(char c) { if(c >= 'A' && c <= 'Z') return c+32; return c; }
char toUpper(char c) { if(c >= 'a' && c <= 'z') return c-32; return c; }

void fixCase(char word[]) {
    int lower=0, upper=0;
    for(int i=0; word[i]!='\0'; i++) {
        if(word[i]>='a' && word[i]<='z') lower++;
        else if(word[i]>='A' && word[i]<='Z') upper++;
    }
    if(lower >= upper)
        for(int i=0; word[i]!='\0'; i++) word[i] = toLower(word[i]);
    else
        for(int i=0; word[i]!='\0'; i++) word[i] = toUpper(word[i]);
}

int main() {
    char word[100];
    cin >> word;
    fixCase(word);
    cout << word << endl;
    return 0;
}

