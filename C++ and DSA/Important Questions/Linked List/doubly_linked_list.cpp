#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* prev;
        Node* next;

        //Cosntructor
        Node(int d){
            this->data=d;
            this->prev=NULL;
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
//Insertion in Double Linekd List
void InsertatPosition(Node* &head,Node* &tail,int position,int d){
    Node* temp=new Node(d);
    Node* current=head;
    int count=1;
    //Insertion in First Position
    if(position==1){
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
    else{
        while(count<position-1){
        current=current->next;
        count++;
    }
    //Insertion in Last Position
    if(current->next==NULL){
        current->next=temp;
        temp->next=NULL;
        temp->prev=current;
        tail=temp;
    }
    //Insertion in Any Position
    else{
        temp->next=current->next;
        current->next=temp;
        temp->prev=current;
        temp->next->prev=temp;
    }
    }    
};
//Insertion at Head
void InsertatHead(Node* &head,Node* &tail,int d){
    if(head==NULL){
        Node* temp=new Node(d);
        head=temp;
        tail=temp;
    }
    else{
        Node* temp=new Node(d);
        temp->next=head;
        head->prev=temp;
        temp->prev=NULL;
        head=temp;
    }
}
//Insertion at Tail
void InsertatTail(Node* &head,Node* &tail,int d){
    if(tail==NULL){
        Node* temp=new Node(d);
        tail=temp;
        head=temp;
    }
    else{
        Node* temp=new Node(d);
        tail->next=temp;
        temp->prev=tail;
        temp->next=NULL;
        tail=temp;
    }
}
//Deletion in Double Linked List
void DeleteNode(int position,Node* &head,Node* &tail){
    //deleting first Node
    if(position==1){
        Node* temp=head;
        temp->next->prev=NULL;
        head=temp->next;
        temp->next=NULL;
        cout << "Deleted Data is: " << temp->data << endl;
        delete temp;
    }
    else{
        Node* temp=head;
        int count=1;
        while(count<position-1){
            temp=temp->next;
            count++;
        }
        Node* current=temp->next;
        //Deleting at Last
        if(current->next==NULL){

            temp->next=NULL;
            current->prev=NULL;
            cout << "Deleted Data is: " << current->data << endl;
            delete current;
            tail=temp;
        }
        //Deleting at Any Position
        else{
            current->next->prev=temp;
            temp->next=current->next;
            current->next=NULL;
            current->prev=NULL;
            cout << "Deleted Data is: " << current->data << endl;
            delete current;
        }
    }
}
//Printing the Doubly LInked List
void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
};
//Counting the number of Element
void length(Node* &head){
    Node* temp=head;
    int count=1;
    while(temp->next=NULL){
        temp=temp->next;
        count++;
    }
    cout<<"Length : "<<count<<endl;
}

int main(){
    Node* node1=new Node(5);
    Node* head=node1;
    Node* tail=node1;
    InsertatHead(head,tail,0);
    InsertatTail(head,tail,1);
    InsertatPosition(head,tail,1,4);
    InsertatPosition(head,tail,2,7);
    InsertatPosition(head,tail,4,6);
    InsertatPosition(head,tail,1,9);
    print(head);
    //Deleting
    DeleteNode(1,head,tail);
    print(head);
    cout<<"Head is "<<head->data<<endl;
    cout<<"Tail is "<<tail->data<<endl;
    DeleteNode(6,head,tail);
    print(head);
    cout<<"Head is "<<head->data<<endl;
    cout<<"Tail is "<<tail->data<<endl;
    DeleteNode(3,head,tail);
    print(head);
    cout<<"Head is "<<head->data<<endl;
    cout<<"Tail is "<<tail->data<<endl;
    return 0;
}