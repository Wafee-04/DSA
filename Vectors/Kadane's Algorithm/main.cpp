#include <iostream>
#include <climits>

using namespace std;

int main()
{
    int sz=7;
    int currSum=0;
    int maxSum=INT_MIN;
    int arr[sz]={-2,1,-3,4,-1,2,1,-5,4};
    for(int i=0;i<sz; i++){
        currSum+=arr[i];
        maxSum=max(currSum,maxSum);
        if(currSum<0){
            currSum=0;
        }
    }
    cout<<"The maximum subarray sum is "<<maxSum<<endl;
    return 0;
}
