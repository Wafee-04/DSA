#include <iostream>
#include <vector>

using namespace std;

int majorityElement(vector<int> nums){// brute force method
    int n = nums.size();
    for(int val : nums){
        int freq = 0;
        for(int el : nums){
            if(val==el){
                freq++;
            }
        }
        if(freq>n/2){
            return val ;
        }
    }
}

int majorityElement(vector<int> nums){
    sort(begin)

}
int main()
{
    vector<int> nums = {1,2,1,2,2};
    cout<<majorityElement(nums);
    return 0;
}
