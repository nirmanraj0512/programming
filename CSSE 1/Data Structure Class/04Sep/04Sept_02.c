#include <stdio.h>
#define STACKSIZE 100
int topofStack = -1;
void push(char *arr, char value);
char pop(char *arr);
int main()
{
	char str1[200];
	char str2[200];
	char stack[STACKSIZE];
	int i = 0, j;
	printf("Enter the String\n");
	scanf("%s", str1);
	while (str1[i] != '\0')
	{
		push(stack, str1[i++]);
	}
	for (j = 0; j < i; j++)
	{
		str2[j] = pop(stack);
	}
	str2[j] = '\0';
	printf("Reversed String is : ");
	puts(str2);
	return 0;
}
void push(char *arr, char value)
{
	if (topofStack >= STACKSIZE)
	{
		printf("Stack Overflow\n");
		return;
	}
	arr[++topofStack] = value;
}
char pop(char *arr)
{
	if (topofStack <= -1)
	{
		printf("Stack Underflow\n");
		return '\0';
	}
	return arr[topofStack--];
}
