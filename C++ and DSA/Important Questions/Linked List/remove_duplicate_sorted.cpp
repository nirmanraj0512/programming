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
};
//Insertion At Head
void InsertatHead(Node* &head,int d){
    Node* temp=new Node(d);
    temp->next=head;
    head=temp;
};
//Insertion at Tail
void InsertatTail(Node* &tail,int d){
    Node* temp=new Node(d);
    tail->next=temp;
    tail=tail->next;
};
//Insert at Middle
void InsertatPosition(Node* &head,Node* &tail,int position,int d){
    //Insert ant Head
    if(position==1){
       InsertatHead(head,d);
       return;
    }
    Node* temp=head;
    int cnt=1;
    while(cnt<position-1){
        temp=temp->next;
        cnt++;
    }
    //Insert at LAst
    if(temp->next==NULL){
        InsertatTail(tail,d);   
        return; 
    }
    //Assigning and Creating new Node
    Node* new1=new Node(d);
    new1->next=temp->next;
    temp->next=new1;
};
//Printing the Node
void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main(){
    Node* node1=new Node(6);
    Node* head=node1;
    Node* tail=node1;
    print(head);

    //Insert at Head
    InsertatHead(head,1);
    InsertatHead(head,1);
    //Insert At Tail
    InsertatTail(tail,8);
    //Insert at any Position
    InsertatPosition(head,tail,3,3);
    InsertatPosition(head,tail,4,3);
    InsertatPosition(head,tail,5,4);
    InsertatPosition(head,tail,6,5);
    InsertatPosition(head,tail,7,5);
    print(head);
    cout<<"Head "<<head->data<<endl;
    cout<<"Tail "<<tail->data<<endl;
}