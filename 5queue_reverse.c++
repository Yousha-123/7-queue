#include<iostream>
#include<queue>
#include<stack>

using namespace std ;

int main(){
    queue<int> q ;
    q.push(23) ;
    q.push(21) ;
    q.push(10) ;
    q.push(17) ;
    q.push(36) ;
    
    stack<int> s ;
    while(!q.empty()){
        int p = q.front() ;
        cout << p << "  " ;
        s.push(p) ; 
        q.pop() ;
    }

    cout << endl ;
    cout << "reverse queue is :  " << endl   ;

    while(!s.empty()){
        int top = s.top() ;
        cout << top << "  " ;
        s.pop() ;
    }
    return 0 ;
}