#include <iostream>

using namespace std;

class Node{ // this just a data structure like [int]
    public:
    int data;
    Node *next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

class List{
    public:
    Node *head;
    Node *tail;
    List(){
        head = tail = NULL;
    }

    void push_front(int value){
        Node *newNode = new Node(value); //dynamic
        if(head == NULL){
            head = tail = newNode;
        } else{
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int value){
        Node *newNode = new Node(value);
        if(head == NULL){
            head = tail = newNode;
        } else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front(){
        if(head == NULL){
            cout<<"LL is empty"<<endl;
            return;
        }
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    void pop_back(){
        if(head == NULL){
            cout<<"LL is empty"<<endl;
            return;
        }else{
            Node *temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = NULL;
            delete tail;
            tail = temp;
        }
    }

    void insert(int value, int pos){
        if(pos < 0) return;
        if(pos == 0){
            push_front(value);
            return;
        }

        Node *temp = head;
        for(int i=0; i<pos-1; i++){
            if(temp == NULL) return;
             temp = temp->next;
        }

        Node *newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    int search(int value){
        Node *temp = head;
        int idx = 0;
        while(temp != NULL){
            if(temp->data == value){
                
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }

    void printLL(){
        Node *temp = head;
        while(temp != NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main(){
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    // ll.printLL();
    ll.insert(7,2);
    // ll.printLL();
    cout<<ll.search(7);
   
    return 0;
}
