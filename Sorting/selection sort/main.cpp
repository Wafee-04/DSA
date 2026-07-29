#include <iostream>

using namespace std;

void selectionSort(int arr[], int n){
    int comp=0, exc=0;
    for(int i=0;i<n-1; i++){
        int smallestIndx=i;
        for(int j=i+1; j<n;j++){
            comp++;
            if(arr[j]<arr[smallestIndx]){
                smallestIndx=j;

            }
        }
        swap(arr[i],arr[smallestIndx]);
        exc++;
    }
    cout<<"Number of comparisons: "<<comp<<endl;
    cout<<"Number of exchange: "<<exc<<endl;
}
void showArray(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int n=6;
    int arr[n]={11,66,22,99,77,33};
    selectionSort(arr,n);
    showArray(arr,n);

    return 0;
}
