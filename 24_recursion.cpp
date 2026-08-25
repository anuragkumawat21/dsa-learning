#include <iostream>
#include <vector>
using namespace std;

void printNums(int n){
    if(n==0) return;
    cout<<n<<" ";
    return printNums(n-1);
}

int fact(int n){
    if(n==1) return 1;
    return n * fact(n-1);
}

int sumOfN(int n){
    if(n==1) return 1;

    return n+sumOfN(n-1);
}

bool isSorted(vector<int> arr, int n){
    if(n<=1) return true;

    if(arr[n-1] >= arr[n-2]){
        return isSorted(arr,n-1);
    } else{
        return false;
    }
}

int recBinarySearch(vector<int> &arr, int target, int start, int end){
    if(start<=end){
        int mid = start + (end - start)/2;
        
        if(target == arr[mid]){
            return mid;
        } else if (target < arr[mid]){
            return recBinarySearch(arr,target,start,mid-1);
        }else{
            return recBinarySearch(arr,target,mid+1,end);
        }
    }
    return -1;   
}

int main() {
	// printNums(50);
    // cout<<fact(5);
    // cout<<sumOfN(6);
    vector<int> arr = {1,2,3,4,5,6};
    cout<<recBinarySearch(arr,4,0,arr.size()-1);
    // cout<<isSorted(arr,6);
	return 0;
}
