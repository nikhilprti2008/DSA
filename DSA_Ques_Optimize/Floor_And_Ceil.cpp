#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int low = 0;
        int high = nums.size() - 1;

        int floor = -1;
        int ceil = -1;

        while(low <= high){
            int mid = low + (high - low) / 2;

            if(x == nums[mid]){
                floor = nums[mid];
                ceil = nums[mid];
                return {floor, ceil};
            }
            if(nums[mid] <= x){
                floor = nums[mid];
                low = mid + 1;
            }
            else{
                ceil = nums[mid];
                high = mid - 1;
            }
        }
        return {floor, ceil};
    }
};

int main(){ 
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    int size = nums.size();

    int target = 5;

    Solution obj;
    vector<int> result = obj.getFloorAndCeil(nums, target);

    for(auto x : result){
        cout << x << " " ;
    }
    return 0;
}