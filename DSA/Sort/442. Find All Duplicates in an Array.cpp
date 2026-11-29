#include<bits/stdc++.h>
using namespace std;

//MEDIUM

class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans ;

        for(int num:nums){
            int idx = abs(num) -1 ; 
            if(nums[idx] < 0) ans.push_back(idx+1);
            else nums[idx] = -nums[idx] ;
        }
        return ans ; 
    }
};


// class Solution {
// public:
//     vector<int> findDuplicates(vector<int>& nums) {
//         int a[100001] = {0};
//         for(int num:nums){
//             a[num]++ ; 
//         }
//
//         vector<int> ans ; 
//         for(int i=0 ; i<100001 ; i++){
//             if(a[i] == 2 ) ans.push_back(i);
//         }
//         return ans ; 
//     }
// };


int main(){     
        
    Solution sol ; 
    vector<int> nums = {4, -3, -2, -7, 8, 2, -3, -1};
    vector<int> res = sol.findDuplicates(nums);
    cout << res[0] << " " << res[1];
    return 0 ;
}






