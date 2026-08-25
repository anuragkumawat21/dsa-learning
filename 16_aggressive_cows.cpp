#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

bool isPossible(vector<int> &arr,int n,int c, int mid){
    int cows=1, lastStall = arr[0];
    for(int i=1; i<n; i++){
        if(arr[i] - lastStall >= mid){
            cows++;
            lastStall = arr[i];
        }

        if(cows == c){
            return true;
        }
    }

    return false;
}

int getDistance(vector<int> &arr,int n,int c){

    sort(arr.begin(),arr.end());

    int start=1,end= arr[n-1]-arr[0];
    
    int ans=-1;

    while(start<=end){
        int mid = start + (end-start)/2;

        if(isPossible(arr,n,c,mid)){//right
            ans = mid;
            start=mid+1;
        }else{//left
            end=mid-1;
        }
    }

    return ans;
}

int main() {

    vector<int> arr = {1,2,8,4,9};
    int n=5,c=3;

    cout << getDistance(arr,n,c);

    return 0;
}