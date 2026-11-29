#include<bits/stdc++.h>
using namespace std;

//MEDIUM

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        sort(nums.begin() , nums.end() ,cmt);

        if(nums[0] == 0 ) return "0";
        
        string ans = "";
        for(int num:nums) ans += to_string(num);
        return ans ; 
    }

    static bool cmt(int a , int b){ // STATIC là để loại bỏ con trỏ this mặc định trong leetcode 
        string aa = to_string(a);
        string bb = to_string(b);
        return aa+bb > bb+aa; // So sánh khi ghép 2 số như nào thì sẽ tạo ra số lớn hơn 
    }
};

int main(){     
        
    
    return 0 ;
}






