#include <iostream>
#include <string>
using namespace std;

#define SIZE 100

bool isEmpty(int front){
    return (front==-1);
}

bool isFull(int front, int rear){
    return ((rear+1)%SIZE==front);

}

void enqueue(char arr[], int &front, int &rear, char x){
    if (isFull(front,rear)){
        cout<<"Queue overflow.";
        return;
    }
    if (front==-1){
        front=0;
    }
    rear=(rear+1)%SIZE;
    arr[rear]=x;
}

char dequeue(char arr[], int &front, int &rear){
    if (isEmpty(front)){
        cout<<"Queue underflow.";
        return -1;
    }
    char val=arr[front];
    if (front==rear){
        front=rear=-1;
    }
    else{
        front=(front+1)%SIZE;
    }
    return val;
}

char getFront(char arr[], int front){
    return arr[front];
}

void firstNonRepeating(string str) {
    char q[SIZE];        
    int front = -1, rear = -1;

    int freq[26] = {0}; 

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        freq[ch - 'a']++;
        enqueue(q, front, rear, ch);
        
        while (!isEmpty(front) && freq[getFront(q, front) - 'a'] > 1) {
            dequeue(q, front, rear);
        }

        if (isEmpty(front)) cout << -1 << " ";
        else cout << getFront(q, front) << " ";

    }
}

int main() {
    string s;
    cout << "Enter string: ";
    cin>>s;

    firstNonRepeating(s);
    return 0;
}