#include <iostream>
using namespace std;

bool isPalindrome(const string& str) {
    string reversed_str = str;
    reverse(reversed_str.begin(), reversed_str.end());
    return str == reversed_str;
}

int main() {
    string s;
    cout<<"enter a string"<<endl;
    cin>>s;

    cout<<isPalindrome(s);

    return 0;
}