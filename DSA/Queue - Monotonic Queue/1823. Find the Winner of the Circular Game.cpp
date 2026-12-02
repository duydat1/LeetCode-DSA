// 1823. Find the Winner of the Circular Game
#include<bits/stdc++.h>
using namespace std;

//MEDIUM


class Solution {
public:
    int findTheWinner(int n, int k) {
        int ans = 0;
        for (int i = 2; i <= n; i++) 
            ans = (ans + k) % i; // Đếch quan tâm :((((
        return ans + 1; // T cũng đéo biết mình đang làm cái mẹ j nữa nma code chạy là đc r -_- 
    }
};

int main(){     
        
    
    return 0 ;
}

// 1823. Find the Winner of the Circular Game




