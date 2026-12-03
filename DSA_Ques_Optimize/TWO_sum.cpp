#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
    vector<int> twosum(vector<int> & nums ,int target){
        unordered_map<int,int> mp;

        for(int i = 0; i<nums.size(); i++){
            int needed = target - nums[i];

            if(mp.find(needed) != mp.end()){ // mp ma agar present nhi ha tho
                return {mp[needed], i};// Dono numbers ke indices return karo
            }
            mp[nums[i]] = i;// Current number aur uska index HashMap mein store karo
        }
        return {};
    }
};

int main(){

    vector<int> arr = {1,2,10,4,5,6};

    int target = 5;

    solution obj;

    vector<int> result = obj.twosum(arr, target);

    for(auto x : result) {
    cout << x << " ";
}

    return 0;
}