#include <iostream>
#include <climits>

using namespace std;

int maxElement(int A[],int n){
    int maxNum = INT_MIN;
    for(int i=0; i<n; i++){
        if(A[i]>maxNum){
            maxNum = A[i];
        }
    }
    return maxNum;
}

void countSort(int * A, int n){
    //find maximum element in A
    int maxNum=maxElement(A, n);
    //create count array
    int* count = new int[maxNum+1];
    //initialize the count array to 0
    for(int i=0; i<=maxNum; i++){
        count[i]=0;
    }
    //increment the corresponding index in the count array
    for(int i=0; i< n; i++){
        count[A[i]]++;
    }

    int i=0;  //counter for count array
    int j=0;  //counter for given array

    while(i<=maxNum){
        if(count[i]>0){
            A[j]=i;
            count[i]=count[i]-1;
            j++;
        }else{
            i++;
        }
    }
}

void printArray(int A[],int n){
    for(int i=0; i<n; i++){
        cout<<A[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int A[]={9,1,4,14,4,15,6};
    int n = 7;
    printArray(A,n);
    countSort(A,n);
    printArray(A,n);
    return 0;
}
