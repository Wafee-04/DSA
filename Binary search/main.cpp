#include <iostream>

using namespace std;

void insertionSort(int arr[],int n){
    for(int i=1; i<n; i++){
        int  curr=arr[i];
        int prev=i-1;
        while(prev>=0&& arr[prev]>curr){
            arr[prev+1]= arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
}

void binarySearch(int arr[], int n, int target){
    int st=0, en=n-1;
    while(st<=en){
        //int mid= (st+en)/2;//to avoid integer overflow we use mid=st+(en-st)/2
        int mid= st+(en-st)/2;
        if(target>arr[mid]){
            st=mid+1;
        }else if(target<arr[mid]){
            en=mid-1;
        }else{
            cout<<"Target found at index "<<mid<<endl;
            return;
        }
    }
    cout<<"Target not found"<<endl;
}
void showArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int n=8;
    int arr[n]={92,82,21,16,18,95,25,10};
    insertionSort(arr,n);
    showArray(arr,n);
    cout<<endl;
    binarySearch(arr,n, 15);
    return 0;
}
