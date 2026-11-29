#include<bits/stdc++.h>
using namespace std;

//MEDIUM

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size() ; 
        int temp = 0 ;

        for(int i=0 ; i<n ; i++){
            if(arr[i] > x) break ;
            temp = i;
        }
        int cnt = (arr[temp] == x) ? 1 : 0 ;

        int l = (cnt == 0)? temp : temp-1 ; int r = temp+1 ; 
        int a = INT_MAX, b = INT_MAX; 

        while(cnt != k){
            a = (l >= 0) ? (x - arr[l]) : INT_MAX; 
            b = (r < n) ? (arr[r] - x) : INT_MAX;  
            if(a <= b) l--;
            else r++;
            cnt++;
        }
        return vector<int>(arr.begin() + l + 1, arr.begin() + r);
    }
};

int main(){     
        
    Solution sol ; 
    vector<int> arr = {1, 1, 2, 3, 4, 5};
    int k = 4;
    int x = -1;
    vector<int> res = sol.findClosestElements(arr,k,x);
    for(int r:res){
        cout << r << " ";
    }
    return 0 ;
}






