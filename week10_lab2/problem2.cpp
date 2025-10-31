#include <iostream>
using namespace std;

void reverse(string s) {
    if (s.length()==1) {
        cout<<s;
        return;
    }
    int l=s.length();
    int a=0;
    while ( a < l ) {
        char temp = s[a];
        s[a] = s[l-1];
        s[l-1] = temp;
        a++;
        l--;
    }
    cout<<s;
}

int main() {
    string text;
    getline(cin,text);
    reverse(text);
    return 0;
}