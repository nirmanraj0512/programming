#include<stdio.h>
// void atLast();
//void anyWhere();
void atBegin();
//void dellast();
//void delAnyWhere();
//void delBegin();
void printArray(int []);
int a,i,n;
int main(){
printf("Enter the Number of Element you want in Array\n");
	
	scanf("%d",&a);	
	int arr[100],i;
	for(i=0;i<a;i++){
		printf("Enter the Value of index no \n%d ",i);
		scanf("%d",&arr[i]);	
		}
	int n;
	while(n!=0){
	printf("Enter the Value of operation you want to Use ranging from 1-7\n");

	printf("Enter 1: Insertion at Last\n");
	printf("Enter 2: Insertion at Any Index\n");
	printf("Enter 3: Insertion at Beginning\n");
	printf("Enter 4: Delete from Last\n");
	printf("Enter 5: Delete from any Index\n");
	printf("Enter 6: Delete from Beginning\n");
	printf("Enter 7: Dispaly the Array\n");
	printf("Enter 0: Exit \n");
	scanf("%d",&n);
	switch(n){
		/*	case 1:atLast(arr);
		break;
		case 2:anyWhere(arr);
		break;*/
		case 3:
		atBegin(arr);
		printf("Test %d %d",n,a);
		break;
		/*
		case 4:dellast(arr);
		break;
		case 5:delAnyWhere(arr);
		break;
		case 6:delBegin(arr);
		break;
		*/
		case 7:printArray(arr);
		break;
	}}		
return 0;
}
////Case 7/////
void printArray(int arr[]){
	printf("Element are:");
	for(int j=0;j<a;j++){
		printf("%d ",arr[j]);
		}
	}
/////Case 3/////
void atBegin(int arr[]){
	for(int i=a-1;i>1;i--){
		arr[a-1]=arr[a-2];
	}																																																																																		
	printf("Enter the Element you want to add at beginning\n");
	scanf("%d",&arr[0]);
}
//////Case 1/////
void atLast(int arr[]){
	printf("Enter the element you want to insert at Last of Array\n");
	scanf("%d",&arr[a]);
	printArray(arr);}

