#include <iostream>
using namespace std;

class node{
    public:
    int data;node* next;

    node(int value)
    {data = value;next = nullptr;}
};

void insertathead(node*&head,int value){
    node* newnode=new node(value);
    newnode->next=head;
    head=newnode;
}

void insertattail(node* &head,int value){
    node* newnode = new node(value);

    if(head == nullptr){
        head == newnode;
        return;
    }

    node* temp = head;
    while (temp -> next != nullptr){
        temp = temp-> next;
    }
    temp -> next = newnode;

}

void display(node* head){
    node* temp = head;
    while (temp != nullptr){
        cout<<temp->data<<"-->";
    }
    cout <<"NULL";

}




int main(){
    node* head = nullptr; 

    
    insertattail(head, 10);
    insertattail(head, 20);
    insertattail(head, 30);

    cout << "After Insert at Tail: ";
    display(head); 

    
    insertathead(head, 5);

    cout << "After Insert at Head: ";
    display(head); // 




    return 0;
}