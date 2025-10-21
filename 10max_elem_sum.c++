#include<iostream>
#include<queue>
#include <climits>

using namespace std ;

void maximumSum(queue<int> &q , int k){
    int max = INT_MIN ;
    queue<int> s ;

    for(int i=0 ; i<k ; i++){
        int top = q.front() ;
        if(max < top){
            max = top ;
        }
    }
    s.push(max) ;

    for(int i=k ; i<q.size() ; i++){
        int top = q.front
    }
}

int main(){
    queue<int> q ;
    q.push(23);
    q.push(21);
    q.push(10);
    q.push(17);
    q.push(36);
    q.push(24);

    int k ;
    cin >> k ;

    maximumSum(q , k) ;
    return 0 ;
}