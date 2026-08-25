#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vec;
    
    vec.push_back(9);
    vec.push_back(9);
    vec.push_back(9);
    vec.push_back(8);
    // vec.pop_back();
    cout<<vec.front()<<endl;
    cout<<vec.back()<<endl;
    cout<<"Size = "<<vec.size()<<endl;
    cout<<vec.at(3);
    cout<<vec[3];

    // for(int val: vec){
    //     cout<<val<<endl;
    // }
    return 0;
}