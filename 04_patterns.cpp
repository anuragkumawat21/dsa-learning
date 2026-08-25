#include <iostream>
using namespace std;

int main() {
    int n=9;

    // for(int i=0; i<n; i++){

    //     //spaces
    //     for(int j=0; j<n-i-1;j++){
    //         cout<<" ";
    //     }
    //     cout<<"*";

    //     if(i != 0){
    //         //spaces
    //         for(int j=0; j<2*i-1;j++){
    //         cout<<" ";
    //     }
    //         cout<<"*";
    //     }

    //     cout<<endl;
    // }

    // for(int i=0; i<n-1; i++){
    //     //spaces
    //     for(int j=0; j<i+1; j++){
    //         cout<<" ";
    //     }
    //     cout<<"*";

    //     if(i != n-2){
    //         //spaces
    //         for(int j=0; j< 2*(n-2-i)-1; j++){
    //             cout<<" ";
    //         }
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    for(int i=0; i<n; i++){
        //stars
        for(int j=0; j< i+1; j++){
            cout<<"*";
        }

        //spaces
        for(int j=0;j<n*2-(i*2)-2; j++){
            cout<<" ";
        }

        for(int j=0; j< i+1; j++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i=0; i<n; i++){
        if(i != 0){

            //stars
            for(int j=0; j<n-i; j++){
            cout<<"*";
        }

        //spaces
         for(int j=0;j<i*2; j++){
            cout<<" ";
        }

        //stars
        for(int j=0; j<n-i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
    }

    return 0;
}