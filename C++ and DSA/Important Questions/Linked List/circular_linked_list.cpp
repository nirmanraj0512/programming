#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    //COnstructor
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
    ~Node(){
            int val=this->data;
            if(next!=NULL){
                delete next;
                next=NULL;
            }
            cout<<"Memeory Free for node with data "<<val<<endl;
        }
};
//Insertion in List
void insertNode(Node* &tail,int element,int d){
    //Empty list
    if(tail==NULL){
        Node* newNode=new Node(d);
        tail=newNode;
        newNode->next=newNode;
    }
    else{
        Node* curr=tail;
        while(curr->data!=element){
            curr=curr->next;
        }
        //Element Found
        Node* temp=new Node(d);
        temp->next=curr->next;
        curr->next=temp;
    }
}
//Deletion
void deleteNode(Node* &tail,int value){
    //EmptyList
    if(tail==NULL){
        cout<<"List Is Empty"<<endl;
        return;
    }
    else{
        //Non Empty
        Node* prev=tail;
        Node* curr=prev->next;
        while(curr->data!=value){
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        //1 Node Linked List
        if(curr==prev){
            tail=NULL;
        }
        //>=2 Linked List
        if(tail=curr){
            tail=prev;
        }
        curr->next=NULL;
        delete curr;
    }
}
//Printing
void print(Node* &tail){
    Node* temp=tail;
    do{
        cout<<tail->data<<" ";
        tail=tail->next;
    }
    while(tail !=temp);
    cout<<endl;
}
int main(){
    Node* tail=NULL;
    //Empty List
    insertNode(tail,5,3);
    insertNode(tail,3,5);
    insertNode(tail,5,7);
    insertNode(tail,7,9);
    insertNode(tail,5,6);
    print(tail);
    deleteNode(tail,3);
    print(tail);
    deleteNode(tail,7);
    print(tail);
    deleteNode(tail,5);
    print(tail);
}