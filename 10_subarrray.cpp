#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5};
    int size = 5;

    int maxSum = INT8_MIN;
    for(int st=0; st<size; st++){
        int currSum = 0;
        for(int end=st; end<size; end++){
            currSum += arr[end];
            maxSum = max(currSum,maxSum);
        }
        cout<<endl;
    }

    cout<<"Maximaum subarray sum = "<<maxSum;
    return 0;
}