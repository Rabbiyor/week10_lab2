#include <iostream>
#include <cctype> // for tolower, isalpha
using namespace std;

// Function to convert character to lowercase
char to_lower(const char s) {
    return tolower(s);
}

// Function to count vowels and consonants using a pointer
void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    // Traverse the C-string using a pointer
    while (*str != '\0') {
        char ch = to_lower(*str);  // convert to lowercase

        if (isalpha(ch)) { // check if it's a letter
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        str++; // move pointer to the next character
    }
}

int main() {
    const int SIZE = 1000;
    char str[SIZE];

    cout << "Enter a string: ";
    cin.getline(str, SIZE);

    int vowels = 0, consonants = 0;
    countChar(str, vowels, consonants);

    cout << "\nNumber of vowels: " << vowels << endl;
    cout << "Number of consonants: " << consonants << endl;

    return 0;
}
