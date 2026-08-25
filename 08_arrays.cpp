#include<iostream>
using namespace std;

int linearSearch(int arr[],int size,int target){
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            return i;
        }
    }

    return -1;
}

void reverseArray(int arr[],int size){
    int start = 0,end = size-1;

    while(start < end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

void printUniqueValues(int arr[], int size){
    for(int i=0; i<size; i++){
        int isDuplicate = false;
        for(int j=0; j<size; j++){
            if(i==j) continue;
            if(arr[i] == arr[j]){
                isDuplicate = true;
                break;
            }
        }
        if(!isDuplicate){
            cout<<arr[i]<<" ";
        }
    }
}

void findIntersection(int arr1[],int arr2[],int size1,int size2){

    for(int i=0; i<size1; i++){
        for(int j=0; j<size2; j++){
            if(arr1[i] == arr2[j]){
                cout<<arr1[i]<<" ";
                break;
            }
        }
    }

}

int main(){
    // int nums[] = { -58,15,23,-54,234,28 };
    // int size = 6;
    // int smallestIndex=0;
    // int smallestNumber = nums[0];
    // for(int i=0; i<size; i++){
    //     if(nums[i] < smallestNumber){
    //         smallestNumber = nums[i];
    //         smallestIndex = i;
    //     }
    // }
    // cout<<"Smallest number is "<<smallestNumber<<"
    //linear search
    // int arr[] = {4,3,7,1,6,5,8};
    // int size = 7;
    // int target = 80;

    // cout<<linearSearch(arr,size,target);

    int arr1[] = {6,7,3,1};
    int size1 = 4;
    int arr2[] = {1,2,3,4,5};
    int size2 = 5;

    findIntersection(arr1,arr2,size1,size2);
    
    return 0;
}