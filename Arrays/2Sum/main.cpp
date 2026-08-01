#include <iostream>

using namespace std;

void twoSums(int nums[], int target, int sz){
     int ind1,ind2;
        for(int i=0; i<sz; i++){
            for(int j=i+1; j<sz; j++){
                if(nums[i]+nums[j]==target){
                    ind1=i;
                    ind2=j;
                }
            }
        }
        cout<<ind1<<endl;
        cout<<ind2<<endl;
}
int main()
{
   int arr[]={4,2,7,8,1,2,-5};
   int sz=7;
   twoSums(arr,15,sz);
    return 0;
}
