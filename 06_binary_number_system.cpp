#include <iostream>
using namespace std;

int decToBin(int n){
    int ans = 0,pow=1; 

while (n > 0){
    ans += (n%2) * pow;
    n = n/2;
    pow = pow*10;
}

return ans;
}

int binToDec(int binNum){
    int ans=0, pow=1;

    while(binNum > 0){
        int rem = binNum%10;
        ans += rem*pow;

        binNum = binNum/10;
        pow=pow*2;
    }

    return ans;
}

int main() {
    cout<<binToDec(1010)<<endl;
    return 0;
}