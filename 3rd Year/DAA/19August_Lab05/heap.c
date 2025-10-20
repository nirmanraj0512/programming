#include <stdio.h>
#include <stdlib.h>

struct Heap {
	int* arr;
	int size;
	int capacity;
};
typedef struct Heap heap;

heap* createHeap(int capacity, int* nums);
void heapify(heap* h, int index);
int extractMin(heap* h);
void insert(heap* h, int data);

//Create a Heap
heap* createHeap(int capacity, int* nums)
{
	heap* h = (heap*)malloc(sizeof(heap));
	if (h == NULL) {
		printf("Error");
		return NULL;
	}
    h->arr = (int*)malloc(capacity * sizeof(int));
	h->size = 0;
	h->capacity = capacity;
	if (h->arr == NULL) {
		printf("Error");
		return NULL;
	}
	int i;
	for (i = 0; i < capacity; i++) {
		h->arr[i] = nums[i];
	}
	h->size = i;
	i = (h->size - 2) / 2;
	while (i >= 0) {
		heapify(h, i);
		i--;
	}
	return h;
}

//Heapify
void heapify(heap* h, int index)
{
	int left = index * 2 + 1;
	int right = index * 2 + 2;
	int min = index;
	if (left >= h->size || left < 0){
        left = -1;
    }
	if (right >= h->size || right < 0){
        right = -1;
    }
	if (left != -1 && h->arr[left] < h->arr[index]){
        min = left;
    }
		
	if (right != -1 && h->arr[right] < h->arr[min]){
        min = right;
    }
	if (min != index) {
		int temp = h->arr[min];
		h->arr[min] = h->arr[index];
		h->arr[index] = temp;
		heapify(h, min);
	}
}


//Helper
void insertHelper(heap* h, int index)
{
	int parent = (index - 1) / 2;
	if (h->arr[parent] > h->arr[index]) {
		int temp = h->arr[parent];
		h->arr[parent] = h->arr[index];
		h->arr[index] = temp;
		insertHelper(h, parent);
	}
}

// Insert
void insert(heap* h, int data)
{
	if (h->size < h->capacity) {
		h->arr[h->size] = data;
		insertHelper(h, h->size);
		h->size++;
	}
}

//Print
void printHeap(heap* h)
{
	for (int i = 0; i < h->size; i++) {
		printf("%d ", h->arr[i]);
	}
	printf("\n");
}

int extractMin(heap* h)
{
	int deleteItem;
	if (h->size == 0) {
		printf("\nHeap id empty.");
		return -999;
	}
	deleteItem = h->arr[0];
	h->arr[0] = h->arr[h->size - 1];
	h->size--;
	heapify(h, 0);
	return deleteItem;
}

int main(){
    int arr[9] = { 77,45,23,78,65,44,12,54,25};
	heap* hp = createHeap(9, arr);
	printHeap(hp);
	extractMin(hp);
	printHeap(hp);
    return 0;
}




// //Questions
// Heapify Functions

// 1. Declare Min Heap Structure.
// 2. Function to build min heap
// 3. Function to insert element in min heap
// 4. Function to Extract the min node element  
// 5. Delete the Root Node and Return Node Value. 