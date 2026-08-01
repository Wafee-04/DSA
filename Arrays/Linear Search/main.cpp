#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1,2,3,4,5,6,7};

   int target;
   cin>>target;
   for(int i=0; i<7; i++){
    if(arr[i]==target){
        cout<<"Target found at index: "<<i<<endl;
        break;
    }

   }
    return 0;
}
