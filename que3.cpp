#include <iostream>
using namespace std;

#define SIZE 50


bool isEmpty(int front) {
    return (front==-1);
}

bool isFull(int front, int rear) {
    return ((rear+1)%SIZE==front);
}

void enqueue(int arr[], int &front, int &rear, int x) {
    if (isFull(front,rear)){
        cout<<"Queue overflow."<<endl;
        return;
    }
    if (front == -1) front = 0; 
    rear = (rear + 1) % SIZE;
    arr[rear] = x;
}

int dequeue(int arr[], int &front, int &rear) {
    if (isEmpty(front)){
        cout<<"Queue underflow."<<endl;
        return -1;
    }
    int val=arr[front];
    if (front==rear){
        front=rear=-1;
    }
    else{
        front=(front+1)%SIZE;
    }
    return val;
}

int queueSize(int front, int rear) {
    if (front==-1) return 0;
    return (rear-front+SIZE)%SIZE+1;
}

void display(int arr[], int front, int rear) {
    cout<<"Queue elements: "<<endl;
    for(int i=front;i!=rear;i=(i+1)%SIZE){
        cout<<arr[i]<<"   ";
    }
    cout<<arr[rear]<<endl;
}

void interleave(int q[], int &front, int &rear) {
    int temp[SIZE];
    int front1 = -1, rear1 = -1;

    int n = queueSize(front, rear);
//moving first half to temp queue
    for (int i=0; i<n/2;i++) {
        int val = dequeue(q, front, rear);
        enqueue(temp, front1, rear1, val);
    }

//interleave
    while (!isEmpty(front1)) {
        //taking one from temp
        int v1 = dequeue(temp, front1, rear1);
        enqueue(q, front, rear, v1);

        //taking one from main
        int v2 = dequeue(q, front, rear);
        enqueue(q, front, rear, v2);
    }
}

int main() {
    int q[SIZE];
    int front = -1, rear = -1;

    int n, x;
    cout<<"Enter even number of elements: ";cin>>n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin>>x;
        enqueue(q, front, rear, x);
    }

    cout << "Original queue: ";
    display(q, front, rear);

    interleave(q, front, rear);

    cout << "Interleaved queue: ";
    display(q, front, rear);

    return 0;
}