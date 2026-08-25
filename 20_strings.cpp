#include<iostream>
using namespace std;

int main(){

    string s = "daabcbaabcbc";
    string part = "abc";

    while(s.find(part) < s.length()){
        int pos = s.find(part);
        s.erase(pos,part.length());
    }

    cout<<s;

    return 0;
}