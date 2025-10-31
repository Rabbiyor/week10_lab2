#include <iostream>
using namespace std;

bool anagram(string s , string t) {

    if(s.length()!=t.length()) {
        return false;
    }

    int count[26]={0};

    for(int i=0 ; i<26 ; i++) {
        count[s[i]-'a']++;
        count[t[i]-'a']--;
    }

    for(int i : count) {
        if(i!=0) {
            return false;
        }
    }

    return true;
}


int main() {
    string text1 , text2;
    cout<<"Enter text1: ";
    cin>>text1;
    cout<<"Enter text2: ";
    cin>>text2;

    bool ans = anagram(text1,text2);
    if(ans == true) {
        cout<<"Anagrams";
    }else {
        cout<<"Not anagrams";
    }

    return 0;
}