#include <iostream>

using namespace std;

void twoDArray(int arr1[][3],int arr2[][3],int row){
    for(int i=0; i<row; i++){
        for(int j=0; j<3; j++){
            cout<<arr1[i][j]+arr2[i][j]<<" ";

        }
        cout<<endl;
    }
}
int main()
{
    int row=3;
    int mat1[row][3]={1,3,5,7,9,2,4,6,8};
    int mat2[row][3]={2,4,6,8,1,3,5,7,9};
    twoDArray(mat1, mat2, row);
    return 0;
}
