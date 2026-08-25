#include <iostream>
#include<math.h>
#include<vector>
using namespace std;

int merge(vector<int> &arr, int st, int end, int mid){
    vector<int> temp;
    int i = st, j = mid+1;
    int count = 0;
    while(i <= mid && j <= end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        } else{
            temp.push_back(arr[j]);
            count+=(mid-i+1);
            j++;
        }
    }

    while(i <= mid){
        temp.push_back(arr[i]);
            i++;
    }
    while(j <= end){
        temp.push_back(arr[j]);
            j++;
    }

    for(int i=0;i<temp.size();i++){
        arr[i+st] = temp[i];
    }

    return count;
}

int mergeSort(vector<int> &arr, int st, int end){
    if(st < end){
        int mid = st + (end-st)/2;
       int leftInv = mergeSort(arr, st, mid);
        int rightInv = mergeSort(arr, mid+1, end);

        int ineCount = merge(arr,st,end,mid);
        return leftInv+rightInv + ineCount;
    }

    return 0;
}

int main(){
    vector<int> arr = {6,3,5,2,7};

    cout << mergeSort(arr,0,arr.size()-1);
    return 0;
}