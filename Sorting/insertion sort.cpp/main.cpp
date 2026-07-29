#include <iostream>

using namespace std;


void insertionSort(int arr[],int n){
    int f1=0, fw=0;
    for(int i=1; i<n; i++){
        int  curr=arr[i];
        int prev=i-1;
        while(prev>=0&& arr[prev]>curr){
            arr[prev+1]= arr[prev];
            prev--;
            fw++;
        }
        arr[prev+1]=curr;
        f1++;
    }
    cout<<"While loop "<<fw<<endl;
    cout<<"for loop "<<f1<<endl;
}


void showArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int n=10;
    int arr[n]={33,66,22,99,77,11,91,55,88,44};
    insertionSort(arr,n);
    showArray(arr,n);

    return 0;
}
