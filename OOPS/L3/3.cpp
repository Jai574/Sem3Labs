#include <bits/stdc++.h>
using namespace std;

int reverse(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

string reverse(string s) {
    reverse(s.begin(), s.end());
    return s;
}

float reverse(float f) {
    string s = to_string(f);
    s.erase(s.find_last_not_of('0') + 1, string::npos);
    if (s.back() == '.') s.pop_back();
    reverse(s.begin(), s.end());
    return stof(s);
}

int main() {
    int i;
    string str;
    float fl;

    cout << "Enter an integer: ";
    cin >> i;
    cout << "Reversed: " << reverse(i) << endl;

    cout << "Enter a string: ";
    cin >> str;
    cout << "Reversed: " << reverse(str) << endl;

    cout << "Enter a float: ";
    cin >> fl;
    cout << "Reversed: " << reverse(fl) << endl;

    return 0;
}
