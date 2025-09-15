#include <iostream>
#include <queue>
using namespace std;

void push(queue<int> &q1, queue<int> &q2, int x) {
    q2.push(x);                 
    while (!q1.empty()) {       
        q2.push(q1.front());
        q1.pop();
    }
    swap(q1, q2);               
}

void pop(queue<int> &q) {
    if (!q.empty()) q.pop();
}

int top(queue<int> &q) {
    return q.front();
}

bool empty(queue<int> &q) {
    return q.empty();
}

int main() {
    queue<int> q1, q2;

    push(q1, q2, 1);
    push(q1, q2, 2);
    push(q1, q2, 3);

    cout << "Top: " << top(q1) << endl; 
    pop(q1);
    cout << "Top: " << top(q1) << endl; 
    pop(q1);
    pop(q1);

    cout << (empty(q1) ? "Stack is empty" : "Not empty") << endl;
    return 0;
}