#include <iostream>
using namespace std;

int main(){
    int arr[] = {10};
    int a = 6;
    int *ptr1;
    int *ptr2 = ptr1;

    cout<<ptr1<<endl;
    cout<<ptr2<<endl;
    cout<<(ptr1==ptr2)<<endl;
     
    return 0;
}