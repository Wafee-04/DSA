#include <iostream>

using namespace std;
class Queue{
    int *queue;
    int cap;
    int rear;
    int front;
public:
    Queue(int size){
        cap=size;
        rear=-1;
        front=0;
        queue= new int[cap];
    }
    bool empty(){
        return front==0 && rear==-1;
    }
    bool full(){
        return rear==cap-1;
    }
    void push(int val){
        if(full()){
            cout<<"Queue is full"<<endl;
            return;
        }
        queue[++rear]=val;
    }
    void pop(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        front++;
    }
    int frontElement(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return 0;
        }
        return queue[front];
    }
    void show(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        for(int i=front; i<=rear; i++){
            cout<<queue[i]<<" ";
        }
        cout<<endl;
    }
};
int main()
{
    Queue q(5);
    q.push(2);
    q.push(3);
    q.push(5);
    q.push(2);
    q.show();
    q.pop();
    q.show();
    while(!q.empty()){
        q.pop();
    }
    return 0;
}
