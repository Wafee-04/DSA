#include <iostream>
#include <climits>

using namespace std;

int main()
{
    int n=7;
    int arr[n]={3,-4,5,4,-1,7,-8};
    int maxSum=INT_MIN;
    for(int st=0; st<n; st++){
        int currSum=0;
        for(int ending=st; ending<n; ending++){
            currSum+=arr[ending];
            maxSum=max(maxSum,currSum);
        }
    }
    cout<<maxSum;
    return 0;
}
