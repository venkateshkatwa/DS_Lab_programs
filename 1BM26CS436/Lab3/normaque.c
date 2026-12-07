#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1 , rear = -1;

void insert(){
    int x;
    if (rear == MAX - 1)
        printf("Queue Overflow\n");
    else{
        printf("Enter Element :");
        scanf("%d",&x);
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = x;
    }
}
void Delete(){
    if (front == -1 || front > rear)
        printf("Queue underflow\n");
    else{
        printf("Deleted:\n",queue[front]);
        front++;
        if (front > rear)
            front = rear = -1;
    }
}
void display(){
    int i;
    if (front == -1)
        printf("Queue is empty\n");
    else{
        printf("Queue:");
        for (i = front; i<= rear;i++)
            printf("%d",queue[i]);
        printf("\n");
    }
}
int main(){
    int ch;
    while(1){
        printf("\n 1.Insert 2.Delete 3.Display 4.Exit \n");
        printf("enter choice:");
        scanf("%d",&ch);
        switch(ch){

            case 1 : insert(); break;
            case 2 : Delete(); break;
            case 3 : display(); break;
            case 4 : return 0;
            default : printf("Invalid choice \n");

        }
    }
}
