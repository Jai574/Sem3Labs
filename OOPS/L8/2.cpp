#include <iostream>
#include <string>
using namespace std;
bool isPalindrome(const char *start, const char *end) {
    while (start < end) {
        if (*start != *end)
            return false;
        start++;
        end--;
    }
    return true;
}
string longestPalindrome(string s) {
    int n = s.length();
    int maxLen = 1, startIndex = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (isPalindrome(&s[i], &s[j]) && (j - i + 1) > maxLen) {
                startIndex = i;
                maxLen = j - i + 1;
            }
        }
    }
    return s.substr(startIndex, maxLen);
}
int main() {
    cout<<"Enter a string: ";
    string s;
    cin>>s;
    cout << "Longest Palindromic Substring: " << longestPalindrome(s) << endl;
    return 0;
}
