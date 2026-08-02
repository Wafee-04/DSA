#include <iostream>
#include <vector>

using namespace std;

/*vector<int> pairSum(vector<int> nums, int target){//brute force method
    vector<int>ans;
    for(int i=0; i<nums.size();i++){
        for(int j=i+1; j<nums.size(); j++){
            if(nums[i]+nums[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
}*/

vector<int> pairSum(vector<int>nums, int target){//more optimised
    vector<int>ans;
    int i=0;
    int j=nums.size()-1;
    while(i<j){
        int ps= nums[i]+nums[j];
        if(ps>target){
            j--;
        }else if(ps<target){
            i++;
        }
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }

    }

}
int main()
{
    vector<int> nums ={2,7,11,15};
    int target = 22;
    vector<int> ans = pairSum(nums, target);
    cout<< ans[0]<<" "<<ans[1]<<endl;
    return 0;
}
