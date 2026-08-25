#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

bool isPalindrome(string s){
    int start=0, end=s.size()-1;
    while(start<end){
        if(s[start++] != s[end--]) return false;
    }
    return true;
}

int main(){

    int nums[] = {1,2,3};
    char str[50] = "Anurag";

    // cout<<str<<endl;
    // cout<<strlen(str);

    // cin.getline(str,100,'$');
    // cout<<str<<endl;

    // for(auto val : str){
    //     cout<<val<<" ";
    // }

    // int lenght=0;
    // for(int i=0; str[i] != '\0'; i++){
    //     lenght++;
    // }
    // cout<<lenght;

    // string fullname = "Kumawata";
    // cin>>fullname;
    // getline(cin,fullname);

    // cout<<fullname;
    // for(int i=0; i<fullname.length(); i++){
    //     cout<<fullname[i];
    // }

    // string str2 = "Apna College";
    // cout<<str2<<endl;
    // reverse(str2.begin(),str2.end());
    // cout<<str2<<endl;

    string p = "malayalam";
    
    if(isPalindrome(p)){
        cout << "String is palindrome";
    }else{
        cout << "String is not palindrome";
    }

    return 0;
}