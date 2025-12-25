#include <stdio.h>
#include <stdbool.h>
#define SIZE 100
int queue[SIZE];
int front=0, rear=-1;
bool isempty() {
 if(front>rear)
 return true;
 else
 return false;
}
bool isfull() {
 if(rear==SIZE-1)
 return true;
 else
 return false;
}
void peek() {
 if(isempty())
 printf("Queue is empty\n");
 else
 printf("%d\n",queue[front]);
}
void enqueue(int data)
{
 if(!isfull())
 {
 rear=rear+1;
 queue[rear]=data;
 printf("Enqueued %d\n",data);
 }
 else
 printf("Queue overflow\n");
}
void dequeue()
{
 if(isempty())
 printf("Queue underflow\n");
 else {
 printf("Dequeued %d\n",queue[front]);
 front=front+1;
 }
}
void display()
{
 if(isempty())
 printf("Queue is empty\n");
 else
 {
 printf("Queue elements: ");
 for(int i=front;i<=rear;i++)
 printf("%d ",queue[i]);
 printf("\n");
 }
}
int main()
{
 int choice,value;
 printf("\n--- Queue Operations ---\n");
 printf("\n1.Enqueue\n2.Dequeue\n3.Peek\n4.Display\n5.Exit\n");
 while(1)
 {
 printf("Enter your choice: ");
 scanf("%d",&choice);
 switch(choice)
 {
 case 1:
 printf("Enter value to enqueue: ");
 scanf("%d",&value);
 enqueue(value);
 break;
 case 2:
 dequeue();
 break;
 case 3:
 peek();
 break;
 case 4:
 display();
 break;
 case 5:
 return 0;
 default:
 printf("Invalid choice\n");
 }
 }
 return 0;
}
/*
OUTPUT:
--- Queue Operations ---
1.Enqueue
2.Dequeue
3.Peek
4.Display
5.Exit
Enter your choice: 1
Enter value to enqueue: 35
Enqueued 35
Enter your choice: 1
Enter value to enqueue*/
