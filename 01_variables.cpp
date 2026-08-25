#include<iostream>

using namespace std;

int main(){

    int age = 45;
    char grade = 'A';
    float price = 67.99f;
    bool isLoggedIn = false;
    double salary = 9823645923658;
    cout<<sizeof(age) << " byte" << endl;
    cout<<sizeof(price) << " byte" << endl;
    cout<<sizeof(grade) << " byte" << endl;
    cout<<sizeof(isLoggedIn) << " byte" << endl;
    cout<<sizeof(salary) << " byte" << endl;
    return 0;
}