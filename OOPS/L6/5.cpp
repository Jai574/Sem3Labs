#include <iostream>
#include <cstring>
using namespace std;

class StringDetails {
    char str[100];
    int upperCount, vowelCount, wordCount;

public:
    void input() {
        cout << "Enter a string: ";
        cin.getline(str, 100);
    }

    void analyze() {
        upperCount = vowelCount = 0;
        wordCount = 1;
        for(int i = 0; str[i] != '\0'; i++) {
            char ch = str[i];
            if(isupper(ch))
                upperCount++;
            ch = tolower(ch);
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowelCount++;
            if(ch == ' ' && str[i+1] != ' ' && str[i+1] != '\0')
                wordCount++;
        }
    }

    void display() {
        cout << "\nUppercase Letters: " << upperCount;
        cout << "\nVowels: " << vowelCount;
        cout << "\nWords: " << wordCount << endl;
    }
};

int main() {
    StringDetails s;
    s.input();
    s.analyze();
    s.display();
    return 0;
}
