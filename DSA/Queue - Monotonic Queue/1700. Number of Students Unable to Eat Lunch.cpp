#include<bits/stdc++.h>
using namespace std;

//EASY

class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q ; 
        
        for(int s:students) q.push(s);

        for(int j=0 ; j<(int)sandwiches.size() ; j++){
            int temp = q.size() ; 
            while(q.front() != sandwiches[j] && temp>0){
                q.push(q.front()) ; 
                q.pop() ;
                temp--;
            }
            if(temp == 0) break ; 
            else if(q.front() == sandwiches[j]) q.pop() ;
        }
        return q.size();
    }
};


int main(){     
        
    Solution sol ;
    vector<int> students = {1, 1, 0, 0};
    vector<int> sandwiches = {0, 1, 0, 1};
    cout << sol.countStudents(students , sandwiches);
    return 0 ;
}






// Đưa toàn bộ students vào queue , nếu học sinh đầu danh sách == loại bánh ở đầu danh sách sandwwiches
// thì học sinh sẽ lấy chiếc bánh đó . 
// Nếu như ko trùng thì học sinh sẽ đi cuối hàng để xếp hàng lại . 
// Nếu toàn bộ học sinh đều phải quay về cuối hàng thì chứng tỏ chiếc bánh ở trên cùng != all students -> break ; 
// Trả về số lượng students ko lấy được bánh 