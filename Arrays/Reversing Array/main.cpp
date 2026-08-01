#include <iostream>

using namespace std;

void reverseArray(int arr[],int sz){
    int start=0;
    int ending=sz-1;
    while(start<ending){
        swap(arr[start],arr[ending]);
        start++;
        ending--;
    }
    cout<<"After swap"<<endl;
    for(int i=0; i<sz; i++){
        cout<<arr[i]<<" ";
    }
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7};
    reverseArray(arr,7);
    return 0;
}
