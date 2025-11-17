#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cout << "Enter a string: ";
    cin >> s;

    unordered_map<char, int> lastSeen;
    int max_len = 0;
    int left = 0;

    for (int right = 0; right < s.length(); ++right)
    {
        char ch = s[right];

        if (lastSeen.find(ch) != lastSeen.end() && lastSeen[ch] >= left)
        {
            left = lastSeen[ch] + 1;
        }

        lastSeen[ch] = right;
        max_len = max(max_len, right - left + 1);
    }

    cout<< max_len;
    return 0;
}