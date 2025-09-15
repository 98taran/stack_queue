#include <iostream>
#include <queue>
using namespace std;

void push(queue<int> &q, int x) {
    q.push(x);
    int sz = q.size();
    for (int i = 0; i < sz - 1; i++) {
        q.push(q.front()); //rotate front to back
        q.pop();
    }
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
    queue<int> q;

    push(q, 1);
    push(q, 2);
    push(q, 3);

    cout << "Top: " << top(q) << endl; 
    pop(q);
    cout << "Top: " << top(q) << endl; 
    pop(q);
    pop(q);

    cout << (empty(q) ? "Stack is empty" : "Not empty") << endl;
    return 0;
}