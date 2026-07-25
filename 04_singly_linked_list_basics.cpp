#include <iostream>
using namespace std;

class node{
    public:

    //node transfr data by pointer to int data typed "data"!
    int data;
    node* next;

    node(int val){
        data = val;
        next = nullptr;
    }
};

int main(){
    
    //we have created new datas and they are gone to class: node ---> int data; now they are at "data"
    node* head = new node(10);
    node* second = new node(30);
    node* third = new node(60);
    

    /*linking : head to next = second : gone to second room by next!
     and second to next = third : gone to third room by next!*/
    head -> next = second;
    second -> next = third;
    
    /*we temp got first room head! */
    node* temp = head;


    cout <<"linkeed list: ";
    while (temp != nullptr ){
        cout <<temp->data<<" --> ";
        temp = temp->next;
    }

    cout<<"NULL"<<endl;

    delete head;
    delete second;
    delete third;
    return 0;
}