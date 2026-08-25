#include<iostream>
#include <vector>
using namespace std;

bool isValid(vector<int> &arr,int n,int m,int mid){

    int student=1, pages=0;
    for(int i=0; i<n; i++){

        if(arr[i] > mid){
            return false;
        }

        if(pages+arr[i] <= mid){
            pages+=arr[i];
        }else{
            student++;
            pages=arr[i];
        }
    }

    return student > m ? false : true;
}

int allocateBooks(vector<int> &arr,int n,int m){
    if(m>n){
        return -1;
    }

    int sum = 0;
    for(int i=0; i<n; i++){
        sum+=arr[i];
    }

    int start=0,end=sum; //Range of possible answer
    int ans=-1;

    while(start<=end){
        int mid = start + (end-start)/2;

        if(!isValid(arr,n,m,mid)){
            start=mid+1;
        } else{
            ans=mid;
            end=mid-1;
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {15,17,20};
    int n=3,m=2;

    cout<< allocateBooks(arr,n,m);
    //O(logN * N)
    return 0;
}