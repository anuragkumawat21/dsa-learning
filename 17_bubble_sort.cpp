#include<iostream>

using namespace std;

void bubbleSort(int arr[], int n){ // O(n^2)
    bool isSwaped = false;

    for(int i=0; i<n-1; i++){

        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwaped = true;
            }
        }

        if(!isSwaped) return; 
    }
}

void selectionSort(int arr[], int n){

    for(int i=0; i<n-1; i++){
        int smallestIndex = i;
        for(int j=i+1; j< n; j++){
            if(arr[j] < arr[smallestIndex]){
                smallestIndex=j;
            }
        }
        swap(arr[i],arr[smallestIndex]);
    }
}

void insertionSort(int arr[], int n){

    for(int i=1; i<n; i++){
        int key=arr[i];
        int j=i-1;

        while(j>=0 && arr[j] >key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;

    }
}

int main(){
    int arr[] = {4,1,5,2,3};
    int n = 5;

    bubbleSort(arr,n);
    // selectionSort(arr,n);
    // insertionSort(arr,n);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}