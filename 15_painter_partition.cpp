#include<iostream>
#include <vector>
using namespace std;

bool isPossible(vector<int> arr,int n,int m,int mid){ //O(n)
    int painter=1, time=0;

    for(int i=0; i<n; i++){

        if(arr[i] > mid) return false;

        if(time + arr[i] <= mid){
            time+=arr[i];
        } else{
            time = arr[i];
            painter++;
        }
    }

    return painter <=m ? true : false;
}

int minTimeToPaint(vector<int> &arr,int n,int m){
    if(n<m) return -1;
    int sum=0,maxValue=INT32_MIN;

    for(int i=0; i<n; i++){ //O(n)
        sum+=arr[i];
        maxValue = max(maxValue,arr[i]);
    }

    int start = maxValue,end = sum;
    int ans = -1;

    while(start<=end){//O(log(sum) * n)
        int mid = start + (end-start)/2;

        if(!isPossible(arr,n,m,mid)){
            start = mid+1;
        } else{
            ans=mid;
            end = mid-1;
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {40,30,10,20};
    int n=4,m=2;

    cout<< minTimeToPaint(arr,n,m);

    return 0;
}