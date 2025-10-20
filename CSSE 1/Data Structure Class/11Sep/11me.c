#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node *tail;
}
*head=NULL;
*last=NULL:


void create(int n);
void display();
void insertAtBegin(int value);


int main(){
int a,value,z;
printf("Enter the number of linked list you want to create\n");
scanf("%d",&a);
printf("Enter %d one by one",a);
for(int i=0;i<a;i++){
	scanf("%d",&value);
	create(value);
	}
	do{
	printf("Enter 1: Insertion at Beginning\n");
	printf("Enter 2: Insertion at Any Index\n");
	printf("Enter 3: Insertion at Last\n");
	printf("Enter 4: Delete from Beginning\n");
	printf("Enter 5: Delete from any Index\n");
	printf("Enter 6: Delete from Last\n");
	printf("Enter 7: Count Number of Node\n");
	printf("Enter 8: Sort the List\n");
	printf("Enter 9: Dispaly the Array\n");
	printf("Enter 10: Display the Reverse Order\n");
	printf("Enter 0: Exit\n");
	printf("Enter the Value of operation you want to Use ranging from 1-10\n");
	scanf("%d",&z);
		
	switch (z){
		case 1:{
		int n;
		printf("Enter the value you want to insert at Begin");
		scanf("%d",&n);
		insertAtBegin(value);
		break;
		}
		case 9:{
		printf("The content of the Linked lIst is ");
		display();
		break;
		}
		}
		}
		while(z!=0);
		

return 0;
}





void create(int value){
	struct node *p=(struct node *)malloc(sizeof(struct node));
	p->data=value;
	p->tail=NULL;
	if(head==NULL){
		head=p;
		return;	
		}
	struct node *temp;
	temp=head;
	while(temp->tail!=NULL){
		temp=temp->tail;
		}
	temp->tail=p;		
}
void display(){
	struct node *ptr=head;
	while(ptr!=NULL){
		printf("%d ",ptr->data);
		ptr=ptr->tail;
		}
	printf(" \n");
}	

void insertAtBegin(int value){
	struct node *ptr=(struct node *)malloc(sizeof(struct node));
	ptr->data=data;
	ptr->tail=NULL;
	if(head==NULL){
		head=ptr;
		last=ptr;
		return;
		}
		ptr->tail=head->tail;
		head=ptr;
	}