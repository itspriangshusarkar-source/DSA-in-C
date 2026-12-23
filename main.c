#include <stdio.h>

#define MAX 10

int queue[MAX];
int front , rear = -1;

void enq(int val){
    if(front == -1 && rear ==-1){
        front = rear = 0;
        queue[rear]=val;
    }else if(rear == MAX-1){
        printf("Error Queue is full");
    }else{
        rear = rear+1;
        queue[rear]=val;
    }
}
void deq(){
    if(front == -1 && rear ==-1){
        printf("Error queue is empty");
    }else if(front==rear){
        front= rear = -1;

    }else{
        front++;
    }
}
int is_empty(){
    if(front == -1 && rear == -1){
        return 1;
    }else{
        return 0;
    }
}
void display(){
    for(int i=front;i<=rear;i++){
        printf("Element at %d is %d \n ",i, queue[i]);
    }
}
void peek(){
    if(is_empty()){
        printf("empty");
    }else{
        printf("Peek element is :%d \n",queue[front]);
    }
    
}
void main(){
    for(int i=0;i<9;i++){
        enq(i);
    
}peek();
    deq();
    peek();
    display();
}