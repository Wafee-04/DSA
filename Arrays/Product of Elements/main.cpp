#include <iostream>

using namespace std;

int productOfArray(int arr[],int sz){
    int pro=1;
    for(int i=0; i<sz; i++){
        pro*=arr[i];

    }
    return pro;
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7};

    cout<<productOfArray(arr,7)<<endl;
    return 0;
}
