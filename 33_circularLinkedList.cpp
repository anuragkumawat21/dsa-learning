#include <iostream>

using namespace std;

class Node{
    public:
    int data;
    Node* next;
    
    Node(int value){
        data = value;
        next = NULL;
    }
};

class CircularList{
    Node* head;
    Node* tail;

    public:
    CircularList(){
        head = tail = NULL;
    }

    void insertAtHead(int value){
        Node* newNode = new Node(value);
        if(head == NULL){
            head = tail = newNode;
            tail->next = head;
        }else{
            newNode->next = head;
            head = newNode;
            tail->next = head;
        }
    }

    void insertAtTail(int value){
        Node* newNode = new Node(value);
        if(head == NULL){
            head = tail = newNode;
            tail->next = head;
        }else{
            newNode->next = head;
            tail->next = newNode;
            tail = newNode;
        }
    }

    void deleteAtHead(){
        if(head == NULL){
            return;
        }
        if(head == tail){ //single node
            delete head;
            head = tail = NULL;
        }else{
            Node* temp = head;
            tail->next = head->next;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }

    void deleteAtTail(){
        if(head == NULL){
            return;
        }
        if(head == tail){ //single node
            delete head;
            head = tail = NULL;
        }else{
            Node* temp = tail;
            Node* prev = head;
            while(prev->next != tail){
                prev = prev->next;
            }
            tail = prev;
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }
    }

    void print(){
        if(head == NULL){
            return;
        }

        Node* temp = head;
        cout<<temp->data<<"->";
        temp = temp->next;
        while(temp != head){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<temp->data;
    }
};

int main(){

    CircularList cll;

    cll.insertAtHead(2);
    cll.insertAtHead(3);
    cll.insertAtHead(2);

    cll.insertAtTail(5);

    cll.deleteAtHead();
    cll.deleteAtTail();
    cll.deleteAtTail();
    cll.print();
    return 0;
}