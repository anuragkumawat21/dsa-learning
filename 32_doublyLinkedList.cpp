#include <iostream>

using namespace std;

class Node{
    public:
    int data;

    Node* next;
    Node* prev;

    Node(int value){
        data = value;
        next = prev = NULL;
    }
};

class DoublyList{
    public:

    Node* head;
    Node* tail;

    DoublyList(){
        head = tail = NULL;
    }

    void push_front(int value){
        Node* newNode = new Node(value);
        if(head == NULL){
            head = tail = newNode;
        } else{
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }
    
    void push_back(int value){
        Node* newNode = new Node(value);
        if(head == NULL){
            head = tail = newNode;
        } else{
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }

    }

    void pop_front(){
        if(head == NULL){

            return;
        }else{
            Node* temp = head;
            head = head->next;
            temp->next = NULL;
            if(head != NULL){ // gives error if this case not handled (only one node in ll)
                head->prev = NULL;
            }
            delete temp;
        }
    }

    void pop_back(){
         if(head == NULL){

            return;
        }else{
            Node* temp = tail;
            tail = tail->prev;
            temp->prev = NULL;
            if(tail != NULL){
                tail->next = NULL;
            }

            delete temp;

        }
    }


    void print(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
    }

};

int main(){

    DoublyList dll;
    dll.push_front(1);
    dll.push_front(2);
    dll.push_front(3);

    dll.push_back(4);
    dll.push_back(5);

    dll.pop_front();
    dll.pop_front();
    
    dll.pop_back();
    dll.pop_back();

    dll.print();
    return 0;
}