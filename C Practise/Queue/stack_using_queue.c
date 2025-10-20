
#include <stdio.h>
#include <stdlib.h>

// Structure representing a queue node
struct QueueNode {
    int data;
    struct QueueNode* next;
};

// Structure representing a queue
struct Queue {
    struct QueueNode *front, *rear;
};

// Function to create a new queue node
struct QueueNode* createNode(int data) {
    struct QueueNode* newNode = (struct QueueNode*)malloc(sizeof(struct QueueNode));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to create an empty queue
struct Queue* createQueue() {
    struct Queue* queue = (struct Queue*)malloc(sizeof(struct Queue));
    queue->front = queue->rear = NULL;
    return queue;
}

// Function to check if the queue is empty
int isEmpty(struct Queue* queue) {
    return (queue->front == NULL);
}

// Function to enqueue an element into the queue
void enqueue(struct Queue* queue, int data) {
    struct QueueNode* newNode = createNode(data);

    if (isEmpty(queue)) {
        queue->front = queue->rear = newNode;
        return;
    }

    queue->rear->next = newNode;
    queue->rear = newNode;
}

// Function to dequeue an element from the queue
int dequeue(struct Queue* queue) {
    if (isEmpty(queue)) {
        printf("Stack is empty!\n");
        return -1;
    }

    struct QueueNode* temp = queue->front;
    int data = temp->data;
    queue->front = queue->front->next;

    if (queue->front == NULL)
        queue->rear = NULL;

    free(temp);
    return data;
}

// Function to push an element into the stack
void push(struct Queue* queue1, int data) {
    enqueue(queue1, data);
}

// Function to pop the top element from the stack
int pop(struct Queue* queue1, struct Queue* queue2) {
    if (isEmpty(queue1)) {
        printf("Stack is empty!\n");
        return -1;
    }

    // Move all elements from queue1 to queue2, except the last one
    while (queue1->front->next != NULL) {
        enqueue(queue2, dequeue(queue1));
    }

    // Remove and return the last element from queue1
    int data = dequeue(queue1);

}