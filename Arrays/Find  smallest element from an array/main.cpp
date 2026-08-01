#include <iostream>
#include <climits>

using namespace std;

int findSmallest(int arr[], int sz){
    int smallest = INT_MAX;
    for(int i=0; i<sz; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    return smallest;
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
    cout<<"Smallest = "<<findSmallest(arr,sz)<<endl;
    return 0;
}
