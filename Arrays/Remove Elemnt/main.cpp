#include <iostream>

using namespace std;

void removeElement(int nums[5],int val){

    for(int i=0; i<5; i++){
        if(nums[i]==val){
            nums[i]=nums[i+1];
        }
    }
}

int main()
{
    int val = 5;
    int nums[5]={1,5,2,3,4};
    removeElement(nums, val);
    for(int i=0; i<5; i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}
