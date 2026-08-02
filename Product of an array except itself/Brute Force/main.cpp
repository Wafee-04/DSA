#include <iostream>
#include <vector>

using namespace std;


int main()
{
    vector <int> nums = {-1,1,0,3,3};
    vector <int> ans;

        for(int i=0; i<nums.size();i++){
            int mul = 1;
            for(int j=0; j<nums.size(); j++){

                if(i != j){
                    mul *= nums[j];
                }
            }
            ans.push_back(mul);
        }
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}
