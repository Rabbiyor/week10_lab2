#include <iostream>
#include <cctype>  // for tolower()
#include <cstring> // for strlen()
using namespace std;

// Function to count occurrences of each letter
void count(const char s[], int counts[]) {
    // Initialize all counts to 0
    for (int i = 0; i < 26; i++)
        counts[i] = 0;

    // Traverse the string
    for (int i = 0; s[i] != '\0'; i++) {
        char ch = tolower(s[i]);  // convert to lowercase
        if (ch >= 'a' && ch <= 'z')
            counts[ch - 'a']++;   // increment the correct position
    }
}

int main() {
    const int SIZE = 1000;
    char s[SIZE];

    cout << "Enter a string: ";
    cin.getline(s, SIZE);  // read input string

    int counts[26];
    count(s, counts);

    cout << "\nLetter occurrences:\n";
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0)
            cout << char('a' + i) << ": " << counts[i] << endl;
    }

    return 0;
}
