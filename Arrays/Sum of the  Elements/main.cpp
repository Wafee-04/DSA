#include <iostream>

using namespace std;

int sumOfArray(int arr[],int sz){
    int sum=0;
    for(int i=0; i<sz; i++){
        sum+=arr[i];

    }
    return sum;

}

int main()
{
    int arr[] = {1,2,3,4,5,6,7};
    cout<<sumOfArray(arr,7);

    return 0;
}
