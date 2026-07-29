#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};
class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    void insertAtEnd(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        cout << "Inserted " << value << " at end" << endl;}
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
        cout << "Inserted " << value << " at beginning" << endl;
    }
    void displayForward() {
        if (head == nullptr) {
            cout << "List is empty" << endl;
            return;
        }
        Node* temp = head;
        cout << "Forward: ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;}
    void displayBackward() {
        if (tail == nullptr) {
            cout << "List is empty" << endl;
            return;
        }
        Node* temp = tail;
        cout << "Backward: ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->prev;
        }
        cout << endl;}
};
class Stack {
    Node* top;
public:
    Stack() {
        top = nullptr;}
    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        cout << "Pushed " << value << endl;}
    void pop() {
        if (top == nullptr) {
            cout << "Stack underflow" << endl;
            return;}
        Node* temp = top;
        top = top->next;
        cout << "Popped " << temp->data << endl;
        delete temp;}
    void display() {
        if (top == nullptr) {
            cout << "Stack is empty" << endl;
            return;
        }
        Node* temp = top;
        cout << "Stack (top to bottom): ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
class Queue {
    Node* front;
    Node* rear;

public:
    Queue() {
        front = nullptr;
        rear = nullptr;}
    void enqueue(int value) {
        Node* newNode = new Node(value);
        if (rear == nullptr) {
            front = newNode;
            rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        cout << "Enqueued " << value << endl;}
    void dequeue() {
        if (front == nullptr) {
            cout << "Queue underflow" << endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        if (front == nullptr) {
            rear = nullptr;
        }
        cout << "Dequeued " << temp->data << endl;
        delete temp;
    }

    void display() {
        if (front == nullptr) {
            cout << "Queue is empty" << endl;
            return;
        }
        Node* temp = front;
        cout << "Queue (front to rear): ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;}
    void insert(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;}
        cout << "Inserted " << value << endl;}
    void bubbleSort() {
        if (head == nullptr || head->next == nullptr) {
            cout << "List is already sorted or empty!" << endl;
            return;
        }
        bool swapped;
        do {
            swapped = false;
            Node* current = head;
            Node* prev = nullptr;
            while (current->next != nullptr) {
                if (current->data > current->next->data) {
                    if (prev == nullptr) {
                        head = current->next;
                    } else {
                        prev->next = current->next;
                    }
                    Node* nextNode = current->next;
                    current->next = nextNode->next;
                    nextNode->next = current;

                    prev = nextNode;
                    swapped = true;
                } else {
                    prev = current;
                    current = current->next;
                }
            }
        } while (swapped);

        cout << "List sorted successfully!" << endl;
    }

    void display() {
        if (head == nullptr) {
            cout << "List is empty" << endl;
            return;
        }
        Node* temp = head;
        cout << "Linked List: ";
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main() {
    DoublyLinkedList dll;
    dll.insertAtEnd(10);
    dll.insertAtEnd(20);
    dll.insertAtBeginning(5);
    dll.displayForward();
    dll.displayBackward();
    dll.displayForward();
    Stack s;
    s.push(100);
    s.push(200);
    s.push(300);
    s.display();
    s.pop();
    s.display();
    Queue q;
    q.enqueue(1000);
    q.enqueue(2000);
    q.enqueue(3000);
    q.display();
    q.dequeue();
    q.display();
    LinkedList l;
    l.insert(50);
    l.insert(20);
    l.insert(80);
    l.insert(10);
    l.insert(40);
    l.display();
    l.bubbleSort();
    l.display();
    return 0;
}
