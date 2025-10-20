#include <stdio.h>
#include <stdlib.h>

struct node {
int data;
struct node *next;
}*head = NULL, *tail = NULL;
void insertAtBegin(int);
void insertAtPos(int, int);
void insertAtLast(int);
void deleteAtBegin();
void deleteAtLast();
void deleteAtPos(int);
int count();
void sort();
void display();
// void displayUsingRecursion(struct node);
void displayReverse();
int main(){
	int n,x,f;
	printf("Enter The Number Of Elements you want to Insert To your Linked List: ");
	scanf("%d",&n);
	printf("Enter %d Numbers One By One: ",n);
	for (int i=0;i<n;i++){
	scanf("%d",&x);
	insertAtLast(x);
	}
	int c =1;
	while(c != 0){
		printf("\nEnter 0-11 Based On The Following Conditions: \n");
		printf("1) Insert At Beginning\n");
		printf("2) Insert At Some Position\n");
		printf("3) Insert At Last\n");
		printf("4) Delete At Beginning\n");
		printf("5) Delete At Some Position\n");
		printf("6) Delete At Last\n");
		printf("7) Count The No Of Nodes\n");
		printf("8) Sort The List\n");
		printf("9) Display The List(Using Recursion)\n");
		printf("10) Display The List(Without Recursion)\n");
		printf("11) Display In Reverse Order\n");
		printf("0) Exit\n");
		scanf("%d",&c);
		
		switch(c){
		case 1:
			printf("Enter The Value You Want to Enter: ");
			scanf("%d",&x);
			insertAtBegin(x);
			break;
		case 2:
			printf("Enter The Value You Want to Enter: ");
			scanf("%d",&x);
			printf("Enter The Position At Which You Want to Enter: ");
			scanf("%d",&n);			
			insertAtPos(x,n);
			break;
		case 3:
			printf("Enter The Value You Want to Enter: ");
			scanf("%d",&x);			
			insertAtLast(x);
			break;
		case 4:			
			deleteAtBegin();
			break;
		case 5:
			printf("Enter The Position At Which You Want to Enter: ");
			scanf("%d",&n);	
			deleteAtPos(n);
			break;
		case 6:
			deleteAtLast();
			break;
		case 7:
			printf("The Number Of Nodes: %d\n",count());
			break;
		case 8:
			sort();
			printf("The List Has Been Sorted\n");
			break;
		// case 9:
		// 	printf("List Elements: ");
		// 	struct node *temp = head;
		// 	displayUsingRecursion(temp);
		// 	break;
		case 10:
			printf("List Elements: ");
			display();
			break;
		case 11:
			printf("List Elements in Reverse: ");
			displayReverse();
			break;
		case 0:
			break;
		default:
			printf("Invalid Choice\nTry Again\n\n");
			break;
		}
	}
return 0;	
}
void deleteAtPos(int pos){
	if (head==NULL || tail ==NULL){
		printf("Stack Empty\n");
		return;
	}
}

void deleteAtLast(){
	if (head==NULL || tail == NULL){
		printf("Stack Empty\n");
		return;
	}
}

void deleteAtBegin(){
	if (head==NULL || tail==NULL){
		printf("Stack Empty\n");
		return;
	}
}

void insertAtPos(int value, int pos){
	struct node *temp, *new = (struct node *)malloc(sizeof(struct node));
	temp = head;
	new->data = value;
	new->next = NULL;
	if (head == NULL){
		head = new;
		tail = new; 
		return;
	}
	if (pos == 1){
		new->next = head->next;
		head = new;
		return;
	}
	for(int i=0;i<pos-1;i++){
		temp = temp->next;
	}
	new->next = temp->next;
	temp->next = new;
}

void insertAtBegin(int value){
struct node *new = (struct node *)malloc(sizeof(struct node));
	new->data = value;
	new->next = head;
	head = new;
	if(tail==NULL){
		tail=head;
	}
}
void insertAtLast(int value){
	struct node *new = (struct node *)malloc(sizeof(struct node));
	new->data = value;
	new->next = NULL;
	if (head == NULL){
		head = new;
		tail=new;
		return;
	}
	tail->next = new;
	tail=new;
}


int count(){
int i=0;
struct node *temp = head;
while(temp!=NULL){
	temp=temp->next;
	i++;
}
return i;
}

void sort(){
	struct node *i, *j; 
	for (i=head;i->next!=NULL;i=i->next){
	for (j=i->next;j != NULL;j=j->next){
		if (i->data > j->data){
		int t = i->data;
		i->data = j->data;
		j->data = i;
		}
	}
	}
}
void display(){
struct node *temp = head;
	while (temp != NULL){
	printf("%d ",temp->data);
	temp = temp->next;
	}
	printf("\n");
}

void displayUsingRecursion(struct node *temp){
	if (temp==NULL)
		return ;
	printf("%d ",temp->data);
	displayUsingRecursion(temp->next);	
}

void displayReverse(){
	
}


