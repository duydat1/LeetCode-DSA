// 1438. Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit
#include<bits/stdc++.h>
using namespace std;

//MEDIUM

class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int ans = 0 , l = 0 ; 
        deque<int> maxd , mind ; // lưu index 

        for(int r=0 ; r<(int)nums.size() ; r++){
            while(!maxd.empty() && nums[maxd.back()] <= nums[r]) maxd.pop_back() ; // Lọc lấy số lớn nhất trong khung window 
            maxd.push_back(r); // lọc xong thì cho index vào 

            while(!mind.empty() && nums[mind.back()] >= nums[r]) mind.pop_back() ; // Lọc lấy số bé nhất trong khung window 
            mind.push_back(r); // lọc xong thì cho index vào 

            while(nums[maxd.front()] - nums[mind.front()] > limit){ // <= thì chuẩn đề r , nên chỉ xử lý > limit 
                l++; // l ở đây chính là phần bức tường bên trái của cửa số , 
                if(maxd.front() < l ) maxd.pop_front(); // => những index nào < l tức là nằm ngoài phạm vi cần xử lý 
                if(mind.front() < l ) mind.pop_front();
            }
            ans = max(ans , r-l+1); // phép tính số số hạng bình thường thôi 
        }
        return ans ;
    }
};

int main(){     
        
    Solution sol ; 
    vector<int> nums = {8, 2, 4, 7};
    int limit = 4;
    cout << sol.longestSubarray(nums,limit);
    return 0 ;
}

// 1438. Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit

// Bài này sử dụng deque kết hợp sliding window , sliding window thì sử dụng two point . 
// 2 deque max & min lưu và tự động lọc các số max & min ở front() 
// những index phía sau là thuộc trong cùng 1 khung window hoặc chưa cần xử lý vội . 
// Mỗi lần duyệt qua 1 phần tử => mỗi phần tử chỉ duyệt 1 lần 
// => O(n) 





