#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string fixCase(string s) {
    int upperCount = 0, lowerCount = 0;

    // Count uppercase and lowercase letters
    for (char c : s) {
        if (isupper(c))
            upperCount++;
        else
            lowerCount++;
    }

    // Decide which case to convert to
    if (upperCount > lowerCount)
        for (char &c : s) c = toupper(c);
    else
        for (char &c : s) c = tolower(c);

    return s;
}

int main() {
    string input1 ;
    cout<<"enter input1"<<endl;
    getline(cin,input1);
    cout << "Input: " << input1 << " -> Output: " << fixCase(input1) << endl;
    return 0;
}
