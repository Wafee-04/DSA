#include <iostream>

using namespace std;

class Queue{
    int Front, rear, capacity;
    int arr[10];
public:
    Queue(int cap){
        capacity=cap;
        Front=0;
        rear=-1;
    }
    bool isEmpty(){
        return Front>rear;
    }
    bool isFull(){
        return rear== capacity-1;
    }
    void enqueue(int val){
        if(isFull()){
            cout<<"Queue is full"<<endl;
            return;
        }
        arr[++rear]=val;
        cout<<val<<" is enqueued"<<endl;
    }
    void sortQueue(){
        for(int i=Front; i<= rear; i++){
            int curr= arr[i];
            int prev= i-1;
            while(prev>=0 && arr[prev]>curr){
                arr[prev+1]=arr[prev];
                prev--;
            }
            arr[prev+1]=curr;
        }
    }
    void reverseQueue(){
        int start=Front;
        int en=rear;
        while(en>start){
            swap(arr[en],arr[start]);
            en--;
            start++;
        }
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        for(int i=Front; i<=rear; i++){
            cout<<arr[Front]<<" dequeued"<<endl;
            Front++;
        }
    }
    void show(){
        for(int i=0; i<capacity; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};
int main()
{
    Queue q(5);
    q.enqueue(6);
    q.enqueue(3);
    q.enqueue(9);
    q.enqueue(1);
    q.enqueue(4);
    cout<<"The queue is ";
    q.show();
    q.sortQueue();
    cout<<"After sorting the queue ";
    q.show();
    q.reverseQueue();
    cout<<"After reversing the queue ";
    q.show();
    q.dequeue();

    return 0;
}
