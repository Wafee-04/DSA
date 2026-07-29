#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node(int val){
        data= val;
        next= NULL;
    }
};
class List{
    Node* head;
    Node* tail;
public:
    List(){
        head=tail=NULL;
    }
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }else{
            tail->next=newNode;
            tail=newNode;
        }
    }
    void push_front(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }else{
            newNode->next=head;
            head=newNode;
        }
    }
    void printLL(){
        Node* temp= head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

    void insert(int val, int pos){
        if(pos<0){
            cout<<"Invalid position"<<endl;
        }
        if(pos==0){
            push_front(val);
            return;
        }
        Node* temp = head;
        for(int i=0; i<pos-1; i++){
            temp=temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next=temp->next;
        temp->next=newNode;
    }
    int search(int key){
        Node* temp=head;
        int index=0;
        while(temp!=NULL){
            if(temp->data==key){
                return index;
            }
            temp= temp->next;
            index++;
        }
        return-1;
    }
    void pop_front(){
        if(head==NULL){
            cout<<"Linked List is empty"<<endl;
            return;
        }
        Node* temp=head;
        head= head->next;
        temp->next=NULL;
        delete temp;
    }
    void pop_back(){
        if(head==NULL){
            cout<<"Linked List is empty"<<endl;
            return;
        }
        Node* temp= head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;
    }
    void deleteFromMiddle(int val){
        Node* temp=head;
        while(temp->next !=NULL && temp->next->data != val){
            temp= temp->next;
        }
        if(temp->next==NULL){
            cout<<"Value not found"<<endl;
            return;
        }
        Node* toDelete= temp->next;
        temp->next= temp->next->next;
        delete toDelete;
    }
};
int main()
{
    List ll;
    ll.push_back(23);
    ll.push_back(13);
    ll.push_back(3);
    ll.push_back(22);
    ll.push_back(12);
    cout<<"The linked list"<<endl;
    ll.printLL();
    ll.insert(10,2);
    ll.insert(40,1);
    cout<<ll.search(13)<<endl;
    ll.pop_front();
    ll.pop_back();
    ll.deleteFromMiddle(3);
    cout<<"After all the assignments on linked list"<<endl;
    ll.printLL();

    return 0;
}
