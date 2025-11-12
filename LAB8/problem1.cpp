#include <iostream>
#include<iomanip>
using namespace std;
void search(string& s, char& key) {
    bool b = false;
    for (int i=0; i< s.length(); i++) {
        if (s[i]==key) {
            b = true;
        }
    }
    if (b)
        cout << "Found" << endl;
    else
        cout << "Not Found"<< endl;

}
int main() {
    char key;
    string s;
    cout << "Input character: "  << endl;
    cin >> key;

    cout << "Input string sequence: "  << endl;
    cin >> s;
    search(s,key);
    return 0;
}
