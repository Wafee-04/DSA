#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector <int> nums{1,2,3,4};
    int n = nums.size();
    //cout<<n<<endl;
    vector <int> ans(n,1);
    vector <int> prefix(n,1);
    vector <int> suffix(n,1);
    for(int i = 1; i<n; i++){
        prefix[i] = prefix[i-1] * nums[i-1];
    }
    for(int i = n-2; i>=0; i--){
        suffix[i] = suffix[i+1] * nums[i+1];
    }
    for(int i=0; i<n; i++){
        ans[i] = suffix[i]*prefix[i];

    }
    for(int i=0; i<n; i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}
