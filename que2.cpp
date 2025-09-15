#include <iostream>
using namespace std;

#define SIZE 50
int queue[SIZE];
int rear= -1;
int front=-1;

bool isEmpty() {
    return (front == -1);
}

bool isFull() {
    return (front==(rear+1)%SIZE);
}

void enqueue(int x){
    if (isFull()){
        cout<<"Queue overflow"<<endl;
        return ;
    }
    if (front==-1) front=0;
    rear=(rear+1)%SIZE;
    queue[rear]=x;
    cout<<x<<" enqueued."<<endl;
    
}

void dequeue(){
    if(isEmpty()){
        cout<<"Queue underflow"<<endl;
        return ;
    }
    cout<<queue[front]<<" dequeued"<<endl;
    if (front==rear) front=rear=-1;
    else front=(front+1)%SIZE;
}



void display(){
    if(isEmpty()){
        cout<<"Queue is empty."<<endl;
        return ;
    }
    cout<<"Queue elements: "<<endl;
    for (int i=front;i!=rear;i=(i+1)%SIZE){
        cout<<queue[i]<<"   ";
    }
    cout<<queue[rear]; //as in loop we are not printing when i=rear
    cout<<endl;
}

void peek(){
    if(isEmpty()){
        cout<<"Queue is empty."<<endl;
        return ;
    }
    cout<<"First element: "<<queue[front]<<endl;
}

int main(){
    int n;
    int num;
        while (true){
        cout<<"1. enqueue"<<endl;
        cout<<"2. dequeue"<<endl;
        cout<<"3. isempty"<<endl;
        cout<<"4. isfull"<<endl;
        cout<<"5. display"<<endl;
        cout<<"6. peek"<<endl;
        cout<<"7. exit"<<endl;

        cout<<"Enter choice: "<<endl;cin>>n;
        if (n==1){
            cout<<"Enter number to enqueue: ";cin>>num;
            enqueue(num);
        }
        else if (n==2) dequeue();
        else if (n==3) {
            if (isEmpty()) cout<<"Queue is empty"<<endl;
            else cout<<"Queue is NOT empty"<<endl;
        }
        else if (n==4) {
            if (isFull()) cout<<"Queue is full"<<endl;
            else cout<<"Queue is NOT full"<<endl;
        }
        else if (n==5) display();
        else if (n==6) peek();
        else if (n==7) return 0;
        else cout<<"Invalid option entered!!";
    }
    return 0;
}