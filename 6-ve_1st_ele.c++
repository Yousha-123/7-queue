#include<iostream>
#include<deque>
#include<vector>

using namespace std ;

int main(){
    vector<int> q ;
    int k = 2 ;
    q.push_back(-23) ;
    q.push_back(21) ;
    q.push_back(-10) ;
    q.push_back(17) ;
    q.push_back(-36) ;

    deque<int> dq ;
    vector<int> ans ;
    int n = q.size() ;

    //process first window of k size ;    

    for(int i=0 ; i<k ; i++){
        if(q[i] < 0){
            dq.push_back(i) ;
        } 
    }

    //Stored answer of first k sized window
    if(dq.size() > 0){                                                                                                  
        ans.push_back(q[dq.front()]) ;
    }
    else{
        ans.push_back(0) ;
    }

    // process for remaining process 
    for(int i=k ; i<n ; i++){
        // first pop out of window element

        if(!dq.empty() &&  i-dq.front() >= k){
            dq.pop_front() ;
        }

        // then push current element
        if(q[i] < 0){
            dq.push_back(i) ;
        }

        // put in ans 
        if(dq.size() > 0){
            ans.push_back(q[dq.front()]) ;
        }
        else{
            ans.push_back(0) ;
        }
    } 

    for(int i=0 ; i<ans.size() ; i ++ ){
        cout << ans[i] << "  " ;
    }
    return 0 ;
}