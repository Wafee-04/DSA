#include <iostream>

using namespace std;

void mergeArray(int arr1[], int arr2[], int sz1, int sz2){
    int mArr[sz1+sz2];
    for(int i=0; i<sz1; i++){
        mArr[i]=arr1[i];
    }
    for(int i=0; i<sz2; i++){
        mArr[i+sz1]=arr2[i];
    }
    cout<<"The merged array is"<<endl;
    for(int i=0; i<(sz1+sz2); i++){
        cout<<mArr[i]<<" ";
    }
    cout<<endl;

    cout<<"The reverse array of the merged array is"<<endl;
    for(int i=(sz1+sz2)-1;i>=0;i--){
        cout<<mArr[i]<<" ";
    }
}
int main()
{
    int sz1=5, sz2=6;
    int arr1[sz1]={1,2,3,78,45};
    int arr2[sz2]={1,2,3,5,6,7};
    mergeArray(arr1, arr2, sz1, sz2);

    return 0;
}
