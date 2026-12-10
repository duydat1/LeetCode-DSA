#include<bits/stdc++.h>
using namespace std;

//MEDIUM

class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        queue<int> q ;
        int n = deck.size() ; // 7
        vector<int> ans(n) ; 
        sort(deck.begin() , deck.end());
        
        for(int i=0 ; i<=n-1 ; i++) q.push(i);
                                        /// q : 5 
        for(int i=0 ; i<=n-1 ; i++){       /// deck : 2 3 5 7 11 13 17 
            ans[q.front()] = deck[i] ;  /// i : 6
            q.pop() ;                   /// ans : 2 - 13 - 3 - 11 - 5 -  - 7 .  
            if(!q.empty() ){
                q.push(q.front()) ; 
                q.pop() ; 
            }
        }
        return ans ; 
    }


};


int main(){     
        
    Solution sol ; 
    vector<int> deck = {17, 13, 11, 2, 3, 5, 7};
    vector <int> res = sol.deckRevealedIncreasing(deck) ; 

    for(int c : res) cout << c << " ; " ; 
    return 0 ;
}






