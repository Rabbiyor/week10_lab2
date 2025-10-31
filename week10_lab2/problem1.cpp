#include <iostream>
using namespace std;

void search(string& s, char& key) {
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] == key) {
            cout<<"Found"<<endl;
            return;
        }
    }
    cout<<"Not Found"<<endl;
}

int main() {
    string text;
    getline(cin,text);
    char character;
    cin>>character;
    search(text,character);
    return 0;
}