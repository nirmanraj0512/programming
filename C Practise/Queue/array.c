#include<stdio.h>
#include<stdLib.h>
struct queue {
    int size;
    int r;
    int f;
    int *arr;
};
int  isFull(struct queue *q){
    if(q->r==q->size-1){
        return 1;
    }
    return 0;
}
int  isEmpty(struct queue *q){
    if(q->r==q->f){
        return 1;
    }
    return 0;
}
void enqueue(struct queue *q,int val){
    if(isFull(q)){
        printf("This Queue id Full.");
    }
    else{
        q->r++;
        q->arr[q->r]=val;
    }
};
int dequeue(struct queue *q){
    int a=-1;
    if(isEmpty(q)){
        printf("This Queue id Empty.");
    }
    else{
        q->f++;
        a=q->arr[q->f];
    }
    return a;
};
int main(){
    struct queue q;
    // int n;
    // printf("Enter the Size of Queue\n");
    // scanf("%d",&n);
    q.size=100;
    q.f=q.r=-1;
    q.arr=(int *)malloc(q.size*sizeof(int));   
    
    //Enqeuee few element
    enqueue(&q,23);
    enqueue(&q,13);
    enqueue(&q,14);
    enqueue(&q,15);
    printf("Deqeuing Element %d\n",dequeue(&q));
    printf("Deqeuing Element %d\n",dequeue(&q));
    printf("Deqeuing Element %d\n",dequeue(&q));
    printf("Deqeuing Element %d\n",dequeue(&q));
    if(isEmpty(&q)){
        printf("Queue is Empty");
    }
    if(isFull(&q)){
        printf("Queue is Full");
    }
    
return 0;
}

