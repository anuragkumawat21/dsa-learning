#include<iostream>
using namespace std;
#include<vector>
#include<math.h>

string isPrime(int n){

    for(int i=2; i*1 <=n; i++){
        if(n%2==0){
            return "Not Prime";
        }
    }
    return "Prime";
}

//sieve of eratosthenes
int countPrimes(int n){
    vector<bool> isPrime(n+1,true);
    int count=0;

    for(int i=2; i<n; i++){
        if(isPrime[i]){
            count++;
            for(int j=i*2; i<n; j+=i){
                isPrime[j] = false;
            }
        }
    } 

    return count;
}

void printDigits(int n){
    while(n != 0){
        int digit = n%10;
        cout<<digit<<endl;
        n=n/10;
    }
}

bool isArmstrong(int n){
    int copyN = n;
    int sum = 0;
    while(copyN != 0){
        int digit = copyN%10;
        // cout<<digit<<endl;
        copyN = copyN/10;
        sum += digit*digit*digit;
        // cout<<sum<<endl;
    }
    return sum == n;
}

// int gcd(int a, int b){
//     while(a !=0 && b != 0){
//         if(a>b){
//             a=a%b;
//         } else{
//             b=b%a;
//         }
//     }

//     if(a==0) return b;
//     return a;
// }

int gcdRec(int a, int b){

    if(b==0) return a;

    return gcdRec(b,a%b);
}

int lcm(int a, int b){
    int gcd = gcdRec(a,b);
    return (a*b)/gcd;
}

int reverseNumber(int n){
    int num = 0;
    while(n != 0){
        num = (num*10) + (n%10);
        n=n/10;
    }

    return num;
}

int main(){

    cout<<reverseNumber(1234);
    return 0;
}       