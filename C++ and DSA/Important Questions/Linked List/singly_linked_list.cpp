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

//Deleting Node
void DeleteNode(int position,Node* &head,Node* &tail){
    //Delete first Node 
    if(position==1){
        Node* temp=head;
        head=head->next;
        cout<<"Deleted Data is :"<<temp->data<<endl;
        temp->next=NULL;
        delete temp;
    }
    //Middle node and Last Node
    else{
        Node* temp=head;
        int count=1;
        while(count<position-1){
            temp=temp->next;
            count++;
        }
        Node* current=temp->next;
        if(current->next==NULL){
            cout << "Deleted Data is: " << current->data << endl;
            delete current;
            temp->next = NULL;
            tail = temp;
        }
        else{
        temp->next=current->next;
        cout<<"Deleted Data is :"<<current->data<<endl;
        current->next=NULL;
        delete current;
        }
    }
}
//Printing the Node
void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
//Iterative Reversal
Node* iterativereversal(Node *head)                   //////////////Khud se Solve karo samjhe
{
    if(head==NULL||head->next==NULL){
        return head;
    }
    Node* prev=NULL;
    Node* curr=head;
    while(curr!=NULL){
        Node* forward=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forward;
    }
    while(prev->next!=NULL){
        cout<<prev->data<<endl;
    }
    
}

void length(Node* &head){
    Node* temp=head;
    int count=1;
    while(temp!=NULL){
        temp=temp->next;
        count++;
    }
    cout<<"Length : "<<count<<endl;
}

int main(){
    Node* node1=new Node(7);
    Node* head=node1;
    Node* tail=node1;
    print(head);

    //Insert at Head
    InsertatHead(head,6);
    print(head);
    InsertatHead(head,5);
    print(head);

    //Insert At Tail
    InsertatTail(tail,8);
    print(head);

    //Insert at any Position
    InsertatPosition(head,tail,2,3);
    print(head);
    InsertatPosition(head,tail,3,9);
    print(head);
    InsertatPosition(head,tail,1,2);
    print(head);
    InsertatPosition(head,tail,5,12);
    print(head);
    cout<<"Head "<<head->data<<endl;
    cout<<"Tail "<<tail->data<<endl;


    DeleteNode(8,head,tail);
    print(head);
    cout<<"Head "<<head->data<<endl;
    cout<<"Tail "<<tail->data<<endl;

    length(head);

}