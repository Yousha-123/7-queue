#include<iostream>
#include<queue>
#include<unordered_map>

using namespace std ;

void FirstNonRepeating(string A){
    unordered_map<char , int> count ;
    queue<int> q ;
    string ans = "" ;

    for(int i=0 ; i<A.length() ; i++){
        char ch = A[i] ;

        //increase count 
        count[ch]++ ;

        //queue mai push karo 
        q.push(ch) ;

        while(!q.empty()){
            if(count[q.front()] > 1){
                //repeating character
                q.pop() ;
            }
            else{
                //non repeating charater mil gaya
                ans.push_back(q.front()) ;
                break ;
            }
        }
        if(q.empty()){
            ans.push_back('#') ;
        }
    }
    for(int i=0 ; i<ans.size() ; i++){
        cout << ans[i] ;
    }
}

int main(){

    string str = "zz" ;
    FirstNonRepeating(str)  ;
    
    return 0 ;
}