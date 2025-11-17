#include <iostream>
#include <string>
using namespace std;
void reverseWords(string &s) {
    string result = "";
    int end = s.length() - 1;
    while (end >= 0) {
        while (end >= 0 && s[end] == ' ')
            end--;
        if (end < 0) break;
        int start = end;
        while (start >= 0 && s[start] != ' ')
            start--;
        if (!result.empty())
            result += " ";
        result += s.substr(start + 1, end - start);
        end = start - 1;
    }
    s = result;
}
int main() {
    cout << "Enter a string: ";
    string s;
    getline(cin, s);
    reverseWords(s);
    cout << "Reversed string: " << s << endl;
    return 0;
}
