#include <iostream>
#include <climits>
using namespace std;

int findLargest(int arr[],int sz){
    int largest = INT_MIN;
    for(int i=0; i<sz; i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    return largest;
}

int main()
{
    int sz;
    cout<<"Enter the size of the array"<<endl;
    cin>>sz;
    int arr[sz];
    cout<<"Enter the array elements"<<endl;
    for(int i=0; i<sz; i++){
        cin>>arr[i];
    }
    cout<<"Largest= "<<findLargest(arr,sz)<<endl;

    return 0;
}
