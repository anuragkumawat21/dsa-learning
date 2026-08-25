#include <iostream>
using namespace std;

int reverse(int n){
    int newNumber = 0;

    while(n>0){
        int rem = n%10;
        n = n/10;
        newNumber = (newNumber*10) + rem;
    }

    return newNumber;
}

bool isPowOfTwo(int n){
    int pow=1;
    // int number=;
    while(pow<=n){
        if(pow == n){
            return true;
        }
        pow=pow*2;
    }
    return false;
}

bool isPowerOfTwo(int n){
int count =0;
    while(n){
        if(n&1){
            count++;
        }
        n=n>>1;
    }
// return (n & (n - 1)) == 0;
    return count == 1;
}

int main() {

    // int a=4,b=8;
    // cout<<(a&b)<<endl;
    // cout<<(a|b)<<endl;
    // cout<<(a^b)<<endl; // bitwise xor
    // cout<<(8<<1)<<endl; // left shift
    // // cout<<(10<<2)<<endl; // left shift
    // cout<<(10>>1)<<endl; // right shift
    // // cout<<(8>>1)<<endl; // right shift
    // cout<<(6&10)<<endl;
    // cout<<(6|10)<<endl;
    // cout<<(6^10)<<endl;
    // cout<<sizeof(long long)<<endl;

    // unsigned int x=-10;
    // cout<<x;
    // cout<<reverse(56789);
    cout<<isPowOfTwo(1024)<<endl;
    cout<<isPowerOfTwo(64)<<endl;

    return 0;
}