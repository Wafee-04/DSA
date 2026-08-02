#include <iostream>

using namespace std;

int main()
{
    int n=5;
    int arr[n]={1,2,3,4,5};
    for(int st=0; st<n; st++){
        for(int ending=st; ending<n; ending++){
            for(int i=st; i<=ending; i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}
