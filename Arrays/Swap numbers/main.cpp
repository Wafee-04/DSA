#include <iostream>
#include <climits>

using namespace std;

void swapNumbers(int arr[],int sz){
    int largest= INT_MIN;
    int smallest = INT_MAX;
    int ind1, ind2;
    for(int i=0; i<sz; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
            ind1=i;
            }

    }
    for(int i=0; i<sz; i++){
        if(arr[i]>largest){
            largest=arr[i];
            ind2=i;
        }
    }
    swap(arr[ind1],arr[ind2]);
    for(int i=0; i<sz; i++){
        cout<<arr[i]<<" ";
    }

}

int main()
{
   int arr[]={4,2,7,8,1,2,-5};
   int sz=7;
   swapNumbers(arr,sz);
    return 0;
}
