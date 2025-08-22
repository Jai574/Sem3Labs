#include <iostream>
#include <string>
using namespace std;

bool compare(int a, int b) {
    return a == b;
}

bool compare(string a, string b) {
    return a == b;
}

bool compare(char a, char b) {
    return a == b;
}

int main() {
    int x1, x2;
    string s1, s2;
    char c1, c2;

    cout << "Enter two integers: ";
    cin >> x1 >> x2;
    cout << "Equal? " << (compare(x1, x2) ? "Yes" : "No") << endl;

    cout << "Enter 1st string: ";
    getline(cin, s1);
    cout << "Enter 2nd string: ";
    getline(cin, s2);
    cout << "Equal? " << (compare(s1, s2) ? "Yes" : "No") << endl;

    cout << "Enter two characters: ";
    cin >> c1 >> c2;
    cout << "Equal? " << (compare(c1, c2) ? "Yes" : "No") << endl;

    return 0;
}
