#include<iostream>
using namespace std;

int count(const string& s, char a) {
    int len = s.length();
    int coun = 0;
    for(int i = 0; i < len; i++) {
        if (s[i]==a) {
            coun++;
        }
    }
    return coun;
}

int main() {
    string s;
    char a;
    cout<<"Enter a string: "<<endl;
    getline(cin,s);
    cout<<"Enter a character: "<<endl;
    cin>>a;
    cout<<count(s,a);
}