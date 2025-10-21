#include<iostream>
#include<stack>
#include<queue>

using namespace std;

void reverse(queue<int> &q, int k) {
    stack<int> s;
    int st = 0;
    
    // Push the first 'k' elements into the stack
    while (st < k) {
        int top = q.front();
        s.push(top);
        q.pop();
        st++;
    }

    // Pop elements from the stack and push them back into the queue
    while (!s.empty()) {
        int val = s.top();
        q.push(val);
        s.pop();
    }

    // Rotate the remaining elements in the queue
    int size = q.size() - k;
    while (size--) {
        int val = q.front();
        q.pop();
        q.push(val);
    }
}

int main() {
    queue<int> q;
    q.push(23);
    q.push(21);
    q.push(10);
    q.push(17);
    q.push(36);
    q.push(24);

    int k;
    cin >> k;
    
    // Reverse the first 'k' elements of the queue
    reverse(q, k);
    
    // Print the reversed queue
    while (!q.empty()) {
        int top = q.front();
        cout << top << "  ";
        q.pop();
    }

    return 0;
}