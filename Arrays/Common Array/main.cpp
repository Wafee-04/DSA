#include <iostream>

using namespace std;


void commonArray(int arr1[], int arr2[], int sz1, int sz2){
    int n=0;
    if(sz1<sz2){
        n=sz1;
    }else{
        n=sz2;
    }
    int count = 0;
    int* cArr = new int[n];

    for(int i=0;i<sz1; i++){
        for(int j=0; j<sz2; j++){
            if(arr1[i]==arr2[j]){
                cArr[count++]=arr1[i];
                break;
            }
        }
    }
    for(int i=0; i<n; i++){
        cout<<cArr[i]<<" ";
    }
}


int main()
{

    int sz1=5, sz2=6;
    int arr1[sz1]={1,2,3,78,5};
    int arr2[sz2]={1,2,3,5,6,7};

    commonArray(arr1, arr2, sz1, sz2);

    return 0;
}
