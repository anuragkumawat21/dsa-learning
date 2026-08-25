#include <iostream>
#include <vector>

using namespace std;

void merge(vector<int> &arr, int st, int mid, int end){
    vector<int> temp;
    cout<<"MERGING "<<arr[st]<<" to "<<arr[end]<<endl;
    int i = st, j = mid + 1;
    while(i <= mid && j <= end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i++]);
        } else{
            temp.push_back(arr[j++]);
        }
    }
    
    while(i<=mid){
        temp.push_back(arr[i++]);
    }
    while(j<=end){
        temp.push_back(arr[j++]);
    }

    for(int i=0; i < temp.size(); i++){
        arr[i+st] = temp[i];
    }
}

void mergeSort(vector<int> &arr, int st, int end){
    if(st < end){
        int mid = st + (end-st)/2;

        mergeSort(arr, st, mid);
        mergeSort(arr, mid+1, end);

        merge(arr, st, mid, end);
    }
}

int main() {
    vector<int> arr = {12,31,35,8,32,17};
    mergeSort(arr,0,arr.size()-1);

    for(int val : arr){
        cout<<val<<" ";
    }

    return 0;
}


















